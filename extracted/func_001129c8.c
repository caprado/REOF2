void func_001129c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001129c8: addiu $sp, $sp, -0x70
    a2 = a2 << 0x10;                                            // 0x001129cc: sll $a2, $a2, 0x10
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001129d0: sd $s2, 0x20($sp)
    a1 = a1 << 0x10;                                            // 0x001129d4: sll $a1, $a1, 0x10
    s2 = a2 >> 0x10;                                            // 0x001129d8: sra $s2, $a2, 0x10
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x001129dc: sd $s4, 0x40($sp)
    v0 = s2 + 0x3f;                                             // 0x001129e0: addiu $v0, $s2, 0x3f
    s4 = a1 >> 0x10;                                            // 0x001129e4: sra $s4, $a1, 0x10
    v0 = v0 >> 6;                                               // 0x001129e8: sra $v0, $v0, 6
    v1 = s4 & 0xf;                                              // 0x001129ec: andi $v1, $s4, 0xf
    v0 = v0 & 0x3f;                                             // 0x001129f0: andi $v0, $v0, 0x3f
    *(uint64_t*)(sp) = s0;                                      // 0x001129f4: sd $s0, 0($sp)
    v1 = v1 << 0x18;  // 64-bit                                 // 0x001129f8: dsll $v1, $v1, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001129fc: dsll $v0, $v0, 0x10
    s0 = a0;                                                    // 0x00112a00: move $s0, $a0
    v0 = v0 | v1;                                               // 0x00112a04: or $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00112a08: sd $s5, 0x50($sp)
    a3 = a3 << 0x10;                                            // 0x00112a0c: sll $a3, $a3, 0x10
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00112a10: sd $s3, 0x30($sp)
    t0 = t0 << 0x10;                                            // 0x00112a14: sll $t0, $t0, 0x10
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00112a18: sd $s1, 0x10($sp)
    t1 = t1 << 0x10;                                            // 0x00112a1c: sll $t1, $t1, 0x10
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00112a20: sd $ra, 0x60($sp)
    v1 = 0x4c;                                                  // 0x00112a24: addiu $v1, $zero, 0x4c
    a0 = 0x4e;                                                  // 0x00112a28: addiu $a0, $zero, 0x4e
    s1 = a3 >> 0x10;                                            // 0x00112a2c: sra $s1, $a3, 0x10
    s5 = t0 >> 0x10;                                            // 0x00112a30: sra $s5, $t0, 0x10
    s3 = t1 >> 0x10;                                            // 0x00112a34: sra $s3, $t1, 0x10
    *(uint64_t*)((s0) + 8) = v1;                                // 0x00112a38: sd $v1, 8($s0)
    *(uint64_t*)(s0) = v0;                                      // 0x00112a3c: sd $v0, 0($s0)
    if (s5 != 0) goto label_0x112a7c;                           // 0x00112a40: bnez $s5, 0x112a7c
    *(uint64_t*)((s0) + 0x18) = a0;                             // 0x00112a44: sd $a0, 0x18($s0)
    a0 = s4;                                                    // 0x00112a48: move $a0, $s4
    a1 = s2;                                                    // 0x00112a4c: move $a1, $s2
    func_00112900();  // 112900                                 // 0x00112a50: jal 0x112900
    a2 = s1;                                                    // 0x00112a54: move $a2, $s1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00112a58: dsll32 $v0, $v0, 0x10
    v1 = s3 & 0xf;                                              // 0x00112a5c: andi $v1, $s3, 0xf
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00112a60: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;  // 64-bit                                 // 0x00112a64: dsll $v1, $v1, 0x18
    v0 = v0 | v1;                                               // 0x00112a68: or $v0, $v0, $v1
    a0 = 0 | 0x8000;                                            // 0x00112a6c: ori $a0, $zero, 0x8000
    a0 = a0 << 0x11;  // 64-bit                                 // 0x00112a70: dsll $a0, $a0, 0x11
    goto label_0x112aa0;                                        // 0x00112a74: b 0x112aa0
    v0 = v0 | a0;                                               // 0x00112a78: or $v0, $v0, $a0
label_0x112a7c:
    a0 = s4;                                                    // 0x00112a7c: move $a0, $s4
    a1 = s2;                                                    // 0x00112a80: move $a1, $s2
    func_00112900();  // 112900                                 // 0x00112a84: jal 0x112900
    a2 = s1;                                                    // 0x00112a88: move $a2, $s1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00112a8c: dsll32 $v0, $v0, 0x10
    v1 = s3 & 0xf;                                              // 0x00112a90: andi $v1, $s3, 0xf
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00112a94: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;  // 64-bit                                 // 0x00112a98: dsll $v1, $v1, 0x18
    v0 = v0 | v1;                                               // 0x00112a9c: or $v0, $v0, $v1
label_0x112aa0:
    *(uint64_t*)((s0) + 0x10) = v0;                             // 0x00112aa0: sd $v0, 0x10($s0)
    v0 = s1 >> 1;                                               // 0x00112aa4: sra $v0, $s1, 1
    v1 = s2 >> 1;                                               // 0x00112aa8: sra $v1, $s2, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00112aac: dsll32 $v0, $v0, 0x10
    a0 = 0x800;                                                 // 0x00112ab0: addiu $a0, $zero, 0x800
    v1 = (int64_t)v1 << 0x30;                                   // 0x00112ab4: dsll32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00112ab8: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00112abc: dsra32 $v1, $v1, 0x10
    v0 = a0 - v0;  // 64-bit                                    // 0x00112ac0: dsubu $v0, $a0, $v0
    a0 = a0 - v1;  // 64-bit                                    // 0x00112ac4: dsubu $a0, $a0, $v1
    v0 = (int64_t)v0 << 0x24;                                   // 0x00112ac8: dsll32 $v0, $v0, 4
    a2 = s2 + -1;                                               // 0x00112acc: addiu $a2, $s2, -1
    a1 = s1 + -1;                                               // 0x00112ad0: addiu $a1, $s1, -1
    a0 = a0 << 4;  // 64-bit                                    // 0x00112ad4: dsll $a0, $a0, 4
    v1 = *(int64_t*)((s0) + 0x40);                              // 0x00112ad8: ld $v1, 0x40($s0)
    a3 = *(int64_t*)((s0) + 0x50);                              // 0x00112adc: ld $a3, 0x50($s0)
    a1 = (int64_t)a1 << 0x30;                                   // 0x00112ae0: dsll32 $a1, $a1, 0x10
    a0 = a0 | v0;                                               // 0x00112ae4: or $a0, $a0, $v0
    a2 = a2 << 0x10;  // 64-bit                                 // 0x00112ae8: dsll $a2, $a2, 0x10
    t3 = 1;                                                     // 0x00112aec: addiu $t3, $zero, 1
    a2 = a2 | a1;                                               // 0x00112af0: or $a2, $a2, $a1
    v0 = 0x18;                                                  // 0x00112af4: addiu $v0, $zero, 0x18
    v1 = v1 | t3;                                               // 0x00112af8: or $v1, $v1, $t3
    a3 = a3 | t3;                                               // 0x00112afc: or $a3, $a3, $t3
    a1 = 0x40;                                                  // 0x00112b00: addiu $a1, $zero, 0x40
    t0 = 0x1a;                                                  // 0x00112b04: addiu $t0, $zero, 0x1a
    t1 = 0x46;                                                  // 0x00112b08: addiu $t1, $zero, 0x46
    t2 = 0x45;                                                  // 0x00112b0c: addiu $t2, $zero, 0x45
    *(uint64_t*)((s0) + 0x28) = v0;                             // 0x00112b10: sd $v0, 0x28($s0)
    *(uint64_t*)((s0) + 0x20) = a0;                             // 0x00112b14: sd $a0, 0x20($s0)
    v0 = s4 & 2;                                                // 0x00112b18: andi $v0, $s4, 2
    *(uint64_t*)((s0) + 0x38) = a1;                             // 0x00112b1c: sd $a1, 0x38($s0)
    *(uint64_t*)((s0) + 0x30) = a2;                             // 0x00112b20: sd $a2, 0x30($s0)
    *(uint64_t*)((s0) + 0x48) = t0;                             // 0x00112b24: sd $t0, 0x48($s0)
    *(uint64_t*)((s0) + 0x40) = v1;                             // 0x00112b28: sd $v1, 0x40($s0)
    *(uint64_t*)((s0) + 0x58) = t1;                             // 0x00112b2c: sd $t1, 0x58($s0)
    *(uint64_t*)((s0) + 0x50) = a3;                             // 0x00112b30: sd $a3, 0x50($s0)
    if (v0 == 0) goto label_0x112b48;                           // 0x00112b34: beqz $v0, 0x112b48
    *(uint64_t*)((s0) + 0x68) = t2;                             // 0x00112b38: sd $t2, 0x68($s0)
    v0 = *(int64_t*)((s0) + 0x60);                              // 0x00112b3c: ld $v0, 0x60($s0)
    goto label_0x112b54;                                        // 0x00112b40: b 0x112b54
    v0 = v0 | t3;                                               // 0x00112b44: or $v0, $v0, $t3
label_0x112b48:
    v0 = *(int64_t*)((s0) + 0x60);                              // 0x00112b48: ld $v0, 0x60($s0)
    v1 = -2;                                                    // 0x00112b4c: addiu $v1, $zero, -2
    v0 = v0 & v1;                                               // 0x00112b50: and $v0, $v0, $v1
label_0x112b54:
    *(uint64_t*)((s0) + 0x60) = v0;                             // 0x00112b54: sd $v0, 0x60($s0)
    v0 = 0x47;                                                  // 0x00112b58: addiu $v0, $zero, 0x47
    if (s5 == 0) goto label_0x112b78;                           // 0x00112b5c: beqz $s5, 0x112b78
    *(uint64_t*)((s0) + 0x78) = v0;                             // 0x00112b60: sd $v0, 0x78($s0)
    v0 = s5 & 3;                                                // 0x00112b64: andi $v0, $s5, 3
    v1 = 1 << 16;                                               // 0x00112b68: lui $v1, 1
    v0 = v0 << 0x11;  // 64-bit                                 // 0x00112b6c: dsll $v0, $v0, 0x11
    goto label_0x112b7c;                                        // 0x00112b70: b 0x112b7c
    v0 = v0 | v1;                                               // 0x00112b74: or $v0, $v0, $v1
label_0x112b78:
    v0 = 3 << 16;                                               // 0x00112b78: lui $v0, 3
label_0x112b7c:
    *(uint64_t*)((s0) + 0x70) = v0;                             // 0x00112b7c: sd $v0, 0x70($s0)
    /* memory sync */                                           // 0x00112b80: sync 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00112b84: ld $ra, 0x60($sp)
    v0 = 8;                                                     // 0x00112b88: addiu $v0, $zero, 8
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00112b8c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00112b90: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00112b94: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00112b98: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00112b9c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00112ba0: ld $s0, 0($sp)
    return;                                                     // 0x00112ba4: jr $ra
    sp = sp + 0x70;                                             // 0x00112ba8: addiu $sp, $sp, 0x70
}