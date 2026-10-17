void func_006d8a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d8a38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d8a3c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d8a40: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006d8a44: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d8a48: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006d8a4c: move $s1, $a0
    s0 = a3;                                                    // 0x006d8a50: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d8a54: sd $ra, 0x40($sp)
    a0 = a1;                                                    // 0x006d8a58: move $a0, $a1
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x006d8a5c: slti $v0, $s0, 0x20
    if (v0 == 0) goto label_0x6d8ac0;                           // 0x006d8a60: beqz $v0, 0x6d8ac0
    a2 = t1;                                                    // 0x006d8a64: move $a2, $t1
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8a68: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8a6c: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8a70: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8a74: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8a78: move $a3, $zero
    t0 = sp;                                                    // 0x006d8a7c: move $t0, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006d8a80: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d8a84: move $t1, $zero
    if (v0 != 0) goto label_0x6d8c10;                           // 0x006d8a88: bnez $v0, 0x6d8c10
    v0 = 1;                                                     // 0x006d8a8c: addiu $v0, $zero, 1
    v0 = *(int32_t*)(sp);                                       // 0x006d8a90: lw $v0, 0($sp)
    a2 = (int64_t)s0 << 0x20;                                   // 0x006d8a94: dsll32 $a2, $s0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8a98: dsra32 $a2, $a2, 0
    a0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d8a9c: lw $a0, 0xd8($s1)
    a1 = 0;                                                     // 0x006d8aa0: move $a1, $zero
    t0 = *(int32_t*)((v0) + 0x10);                              // 0x006d8aa4: lw $t0, 0x10($v0)
    t1 = 0;                                                     // 0x006d8aa8: move $t1, $zero
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006d8aac: lw $a3, 0xc($v0)
    func_006c1480();  // 6c1480                                 // 0x006d8ab0: jal 0x6c1480
    t2 = 0;                                                     // 0x006d8ab4: move $t2, $zero
    goto label_0x6d8c10;                                        // 0x006d8ab8: b 0x6d8c10
    v0 = 0;                                                     // 0x006d8abc: move $v0, $zero
label_0x6d8ac0:
    v0 = 0x41;                                                  // 0x006d8ac0: addiu $v0, $zero, 0x41
    if (s0 != v0) goto label_0x6d8b24;                          // 0x006d8ac4: bne $s0, $v0, 0x6d8b24
    v0 = 0x44;                                                  // 0x006d8ac8: addiu $v0, $zero, 0x44
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8acc: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8ad0: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8ad4: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8ad8: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8adc: move $a3, $zero
    t0 = sp;                                                    // 0x006d8ae0: move $t0, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006d8ae4: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d8ae8: move $t1, $zero
    if (v0 == 0) goto label_0x6d8afc;                           // 0x006d8aec: beqz $v0, 0x6d8afc
    v0 = *(int32_t*)(sp);                                       // 0x006d8af0: lw $v0, 0($sp)
    goto label_0x6d8c10;                                        // 0x006d8af4: b 0x6d8c10
    v0 = 1;                                                     // 0x006d8af8: addiu $v0, $zero, 1
label_0x6d8afc:
    a1 = 0;                                                     // 0x006d8afc: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d8b00: lw $a0, 0xd8($s1)
    t1 = 0;                                                     // 0x006d8b04: move $t1, $zero
    t0 = *(int32_t*)((v0) + 0x10);                              // 0x006d8b08: lw $t0, 0x10($v0)
    t2 = 0;                                                     // 0x006d8b0c: move $t2, $zero
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006d8b10: lw $a2, 8($v0)
    func_006c1480();  // 6c1480                                 // 0x006d8b14: jal 0x6c1480
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006d8b18: lw $a3, 0xc($v0)
    goto label_0x6d8c10;                                        // 0x006d8b1c: b 0x6d8c10
    v0 = 0;                                                     // 0x006d8b20: move $v0, $zero
label_0x6d8b24:
    if (s0 != v0) goto label_0x6d8b64;                          // 0x006d8b24: bne $s0, $v0, 0x6d8b64
    v0 = 0x42;                                                  // 0x006d8b28: addiu $v0, $zero, 0x42
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8b2c: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8b30: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8b34: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8b38: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8b3c: move $a3, $zero
    t0 = sp;                                                    // 0x006d8b40: move $t0, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006d8b44: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d8b48: move $t1, $zero
    if (v0 != 0) goto label_0x6d8c10;                           // 0x006d8b4c: bnez $v0, 0x6d8c10
    v0 = 1;                                                     // 0x006d8b50: addiu $v0, $zero, 1
    v0 = *(int32_t*)(sp);                                       // 0x006d8b54: lw $v0, 0($sp)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d8b58: lw $v1, 0x10($v0)
    goto label_0x6d8c0c;                                        // 0x006d8b5c: b 0x6d8c0c
    *(uint64_t*)(s2) = v1;                                      // 0x006d8b60: sd $v1, 0($s2)
label_0x6d8b64:
    if (s0 != v0) goto label_0x6d8b9c;                          // 0x006d8b64: bne $s0, $v0, 0x6d8b9c
    v0 = 0x43;                                                  // 0x006d8b68: addiu $v0, $zero, 0x43
    v0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d8b6c: lw $v0, 0xd8($s1)
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8b70: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8b74: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8b78: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8b7c: dsra32 $a2, $a2, 0
    t2 = 0x10;                                                  // 0x006d8b80: addiu $t2, $zero, 0x10
    t1 = *(int32_t*)(v0);                                       // 0x006d8b84: lw $t1, 0($v0)
    a3 = *(int32_t*)((v0) + 0x10);                              // 0x006d8b88: lw $a3, 0x10($v0)
    func_006de370();  // 6de370                                 // 0x006d8b8c: jal 0x6de370
    t0 = *(int32_t*)((v0) + 8);                                 // 0x006d8b90: lw $t0, 8($v0)
    goto label_0x6d8c10;                                        // 0x006d8b94: b 0x6d8c10
    v0 = 0;                                                     // 0x006d8b98: move $v0, $zero
label_0x6d8b9c:
    if (s0 != v0) goto label_0x6d8bd0;                          // 0x006d8b9c: bne $s0, $v0, 0x6d8bd0
    v0 = 0x40;                                                  // 0x006d8ba0: addiu $v0, $zero, 0x40
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8ba4: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8ba8: dsra32 $a1, $a1, 0
    t1 = *(int32_t*)(s2);                                       // 0x006d8bac: lw $t1, 0($s2)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8bb0: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8bb4: dsra32 $a2, $a2, 0
    a3 = 2;                                                     // 0x006d8bb8: addiu $a3, $zero, 2
    t0 = 0;                                                     // 0x006d8bbc: move $t0, $zero
    func_006de370();  // 6de370                                 // 0x006d8bc0: jal 0x6de370
    t2 = 0x10;                                                  // 0x006d8bc4: addiu $t2, $zero, 0x10
    goto label_0x6d8c10;                                        // 0x006d8bc8: b 0x6d8c10
    v0 = 0;                                                     // 0x006d8bcc: move $v0, $zero
label_0x6d8bd0:
    if (s0 != v0) goto label_0x6d8c10;                          // 0x006d8bd0: bne $s0, $v0, 0x6d8c10
    v0 = 2;                                                     // 0x006d8bd4: addiu $v0, $zero, 2
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8bd8: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8bdc: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8be0: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8be4: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8be8: move $a3, $zero
    t0 = sp;                                                    // 0x006d8bec: move $t0, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006d8bf0: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d8bf4: move $t1, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006d8bf8: lw $v1, 0($sp)
    v0 = 0;                                                     // 0x006d8bfc: move $v0, $zero
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006d8c00: sltu $v1, $zero, $v1
    goto label_0x6d8c10;                                        // 0x006d8c04: b 0x6d8c10
    *(uint64_t*)(s2) = v1;                                      // 0x006d8c08: sd $v1, 0($s2)
label_0x6d8c0c:
    v0 = 0;                                                     // 0x006d8c0c: move $v0, $zero
label_0x6d8c10:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d8c10: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d8c14: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8c18: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8c1c: ld $s0, 0x10($sp)
    return;                                                     // 0x006d8c20: jr $ra
    sp = sp + 0x50;                                             // 0x006d8c24: addiu $sp, $sp, 0x50
}