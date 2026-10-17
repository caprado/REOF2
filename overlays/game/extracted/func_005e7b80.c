void func_005e7b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e7b80: addiu $sp, $sp, -0x30
    v0 = 0xf;                                                   // 0x005e7b84: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7b88: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7b8c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7b90: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7b94: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7b98: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x005e7b9c: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7ba0: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7ba4: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7ba8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7bac: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e7bb0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7bb4: sw $v0, 0xcb0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e7bb8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e7bbc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e7bc0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e7bc4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e7bc8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e7c30;                            // 0x005e7bcc: bgtz $v1, 0x5e7c30
    /* nop */                                                   // 0x005e7bd0: nop 
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7bd4: lbu $a0, 0xad0($s0)
    a1 = sp + 0x2f;                                             // 0x005e7bd8: addiu $a1, $sp, 0x2f
    a2 = sp + 0x2e;                                             // 0x005e7bdc: addiu $a2, $sp, 0x2e
    func_00550ac0();  // 550ac0                                 // 0x005e7be0: jal 0x550ac0
    a3 = sp + 0x2d;                                             // 0x005e7be4: addiu $a3, $sp, 0x2d
    if (v0 != 0) goto label_0x5e7c04;                           // 0x005e7be8: bnez $v0, 0x5e7c04
    a0 = s0;                                                    // 0x005e7bec: move $a0, $s0
    a1 = 5;                                                     // 0x005e7bf0: addiu $a1, $zero, 5
    func_005e90d0();  // 5e90d0                                 // 0x005e7bf4: jal 0x5e90d0
    a2 = 1;                                                     // 0x005e7bf8: addiu $a2, $zero, 1
    goto label_0x5e7c34;                                        // 0x005e7bfc: b 0x5e7c34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7c00: ld $ra, 0x10($sp)
label_0x5e7c04:
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x005e7c04: lbu $v0, 0x2f($sp)
    if (v0 != 0) goto label_0x5e7c20;                           // 0x005e7c08: bnez $v0, 0x5e7c20
    a0 = s0;                                                    // 0x005e7c0c: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e7c10: jal 0x5e8d90
    /* nop */                                                   // 0x005e7c14: nop 
    goto label_0x5e7c30;                                        // 0x005e7c18: b 0x5e7c30
    /* nop */                                                   // 0x005e7c1c: nop 
label_0x5e7c20:
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7c20: lbu $a2, 0xad0($s0)
    a1 = *(uint8_t*)((sp) + 0x2e);                              // 0x005e7c24: lbu $a1, 0x2e($sp)
    func_005e9730();  // 5e9730                                 // 0x005e7c28: jal 0x5e9730
    a0 = s0;                                                    // 0x005e7c2c: move $a0, $s0
label_0x5e7c30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7c30: ld $ra, 0x10($sp)
label_0x5e7c34:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7c34: lq $s0, 0($sp)
    return;                                                     // 0x005e7c38: jr $ra
    sp = sp + 0x30;                                             // 0x005e7c3c: addiu $sp, $sp, 0x30
}