void func_006c6a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c6a18: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c6a1c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c6a20: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006c6a24: move $s6, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c6a28: sd $s3, 0x30($sp)
    s5 = a2;                                                    // 0x006c6a2c: move $s5, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c6a30: sd $ra, 0x80($sp)
    s3 = a0;                                                    // 0x006c6a34: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c6a38: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c6a3c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c6a40: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c6a44: sd $s1, 0x10($sp)
    if (s5 <= 0) goto label_0x6c6c18;                           // 0x006c6a48: blez $s5, 0x6c6c18
    *(uint64_t*)(sp) = s0;                                      // 0x006c6a4c: sd $s0, 0($sp)
    s4 = 0xffff << 16;                                          // 0x006c6a50: lui $s4, 0xffff
    s4 = (uint64_t)s4 >> 0x20;                                  // 0x006c6a54: dsrl32 $s4, $s4, 0
    goto label_0x6c6bac;                                        // 0x006c6a58: b 0x6c6bac
    s7 = 0x8000 << 16;                                          // 0x006c6a5c: lui $s7, 0x8000
label_0x6c6a60:
    s1 = *(int64_t*)((s6) + 8);                                 // 0x006c6a60: ld $s1, 8($s6)
    s2 = s1 & s4;                                               // 0x006c6a64: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6a68: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6a6c: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c6a70: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6a74: jal 0x10f748
    a1 = s1;                                                    // 0x006c6a78: move $a1, $s1
    a0 = s2;                                                    // 0x006c6a7c: move $a0, $s2
    s0 = v0;                                                    // 0x006c6a80: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6a84: jal 0x10f748
    a1 = a0;                                                    // 0x006c6a88: move $a1, $a0
    a0 = s1;                                                    // 0x006c6a8c: move $a0, $s1
    s1 = v0;                                                    // 0x006c6a90: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6a94: jal 0x10f748
    a1 = a0;                                                    // 0x006c6a98: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c6a9c: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c6aa0: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6aa4: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6aa8: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c6aac: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c6ab0: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6ab4: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6ab8: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x10) = s2;                             // 0x006c6abc: sd $s2, 0x10($s3)
    v0 = s5 + -2;                                               // 0x006c6ac0: addiu $v0, $s5, -2
    if (v0 == 0) goto label_0x6c6c18;                           // 0x006c6ac4: beqz $v0, 0x6c6c18
    *(uint64_t*)((s3) + 0x18) = s1;                             // 0x006c6ac8: sd $s1, 0x18($s3)
    s1 = *(int64_t*)((s6) + 0x10);                              // 0x006c6acc: ld $s1, 0x10($s6)
    s2 = s1 & s4;                                               // 0x006c6ad0: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6ad4: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6ad8: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c6adc: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6ae0: jal 0x10f748
    a1 = s1;                                                    // 0x006c6ae4: move $a1, $s1
    a0 = s2;                                                    // 0x006c6ae8: move $a0, $s2
    s0 = v0;                                                    // 0x006c6aec: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6af0: jal 0x10f748
    a1 = a0;                                                    // 0x006c6af4: move $a1, $a0
    a0 = s1;                                                    // 0x006c6af8: move $a0, $s1
    s1 = v0;                                                    // 0x006c6afc: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6b00: jal 0x10f748
    a1 = a0;                                                    // 0x006c6b04: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c6b08: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c6b0c: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6b10: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6b14: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c6b18: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c6b1c: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6b20: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6b24: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x20) = s2;                             // 0x006c6b28: sd $s2, 0x20($s3)
    v0 = s5 + -3;                                               // 0x006c6b2c: addiu $v0, $s5, -3
    if (v0 == 0) goto label_0x6c6c18;                           // 0x006c6b30: beqz $v0, 0x6c6c18
    *(uint64_t*)((s3) + 0x28) = s1;                             // 0x006c6b34: sd $s1, 0x28($s3)
    s1 = *(int64_t*)((s6) + 0x18);                              // 0x006c6b38: ld $s1, 0x18($s6)
    s5 = s5 + -4;                                               // 0x006c6b3c: addiu $s5, $s5, -4
    s2 = s1 & s4;                                               // 0x006c6b40: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6b44: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6b48: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c6b4c: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6b50: jal 0x10f748
    a1 = s1;                                                    // 0x006c6b54: move $a1, $s1
    a0 = s2;                                                    // 0x006c6b58: move $a0, $s2
    s0 = v0;                                                    // 0x006c6b5c: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6b60: jal 0x10f748
    a1 = a0;                                                    // 0x006c6b64: move $a1, $a0
    a0 = s1;                                                    // 0x006c6b68: move $a0, $s1
    s1 = v0;                                                    // 0x006c6b6c: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6b70: jal 0x10f748
    a1 = a0;                                                    // 0x006c6b74: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c6b78: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c6b7c: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6b80: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6b84: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c6b88: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c6b8c: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6b90: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6b94: daddu $s1, $s1, $v1
    *(uint64_t*)((s3) + 0x30) = s2;                             // 0x006c6b98: sd $s2, 0x30($s3)
    if (s5 == 0) goto label_0x6c6c18;                           // 0x006c6b9c: beqz $s5, 0x6c6c18
    *(uint64_t*)((s3) + 0x38) = s1;                             // 0x006c6ba0: sd $s1, 0x38($s3)
    s6 = s6 + 0x20;                                             // 0x006c6ba4: addiu $s6, $s6, 0x20
    s3 = s3 + 0x40;                                             // 0x006c6ba8: addiu $s3, $s3, 0x40
label_0x6c6bac:
    s1 = *(int64_t*)(s6);                                       // 0x006c6bac: ld $s1, 0($s6)
    s2 = s1 & s4;                                               // 0x006c6bb0: and $s2, $s1, $s4
    v0 = (uint64_t)s1 >> 0x20;                                  // 0x006c6bb4: dsrl32 $v0, $s1, 0
    s1 = v0 & s4;                                               // 0x006c6bb8: and $s1, $v0, $s4
    a0 = s2;                                                    // 0x006c6bbc: move $a0, $s2
    func_0010f748();  // 10f748                                 // 0x006c6bc0: jal 0x10f748
    a1 = s1;                                                    // 0x006c6bc4: move $a1, $s1
    a0 = s2;                                                    // 0x006c6bc8: move $a0, $s2
    s0 = v0;                                                    // 0x006c6bcc: move $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006c6bd0: jal 0x10f748
    a1 = a0;                                                    // 0x006c6bd4: move $a1, $a0
    a0 = s1;                                                    // 0x006c6bd8: move $a0, $s1
    s1 = v0;                                                    // 0x006c6bdc: move $s1, $v0
    func_0010f748();  // 10f748                                 // 0x006c6be0: jal 0x10f748
    a1 = a0;                                                    // 0x006c6be4: move $a1, $a0
    v1 = s0 & s4;                                               // 0x006c6be8: and $v1, $s0, $s4
    v1 = (int64_t)v1 << 0x21;                                   // 0x006c6bec: dsll32 $v1, $v1, 1
    s0 = s0 & s7;                                               // 0x006c6bf0: and $s0, $s0, $s7
    s2 = s1 + v1;  // 64-bit                                    // 0x006c6bf4: daddu $s2, $s1, $v1
    s0 = (unsigned)s0 >> 0x1f;  // 64-bit                       // 0x006c6bf8: dsrl $s0, $s0, 0x1f
    s1 = v0 + s0;  // 64-bit                                    // 0x006c6bfc: daddu $s1, $v0, $s0
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c6c00: sltu $v1, $s2, $v1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c6c04: daddu $s1, $s1, $v1
    *(uint64_t*)(s3) = s2;                                      // 0x006c6c08: sd $s2, 0($s3)
    v0 = s5 + -1;                                               // 0x006c6c0c: addiu $v0, $s5, -1
    if (v0 != 0) goto label_0x6c6a60;                           // 0x006c6c10: bnez $v0, 0x6c6a60
    *(uint64_t*)((s3) + 8) = s1;                                // 0x006c6c14: sd $s1, 8($s3)
label_0x6c6c18:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c6c18: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c6c1c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c6c20: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c6c24: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c6c28: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c6c2c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c6c30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6c34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c6c38: ld $s0, 0($sp)
    return;                                                     // 0x006c6c3c: jr $ra
    sp = sp + 0x90;                                             // 0x006c6c40: addiu $sp, $sp, 0x90
}