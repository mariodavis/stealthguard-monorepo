// Placeholder/illustration only. Do NOT use this as a real crypto implementation.
// For real projects use audited crates like `aes-gcm` and follow best practices.

pub struct AesGcmEngine;

impl AesGcmEngine {
    pub fn new() -> Self { AesGcmEngine }
}

impl super::CryptoEngine for AesGcmEngine {}
