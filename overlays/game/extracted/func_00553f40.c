void func_00553f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00553f40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00553f44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00553f48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553f4c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00553f50: lbu $a2, 8($a0)
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x00553f54: lw $a1, 0x28($a0)
    if (a2 == v1) goto label_0x553f84;                          // 0x00553f58: beq $a2, $v1, 0x553f84
    s0 = a0;                                                    // 0x00553f5c: move $s0, $a0
    if (a2 == 0) goto label_0x553f70;                           // 0x00553f60: beqz $a2, 0x553f70
    v1 = a2 + 1;                                                // 0x00553f64: addiu $v1, $a2, 1
    goto label_0x553fd0;                                        // 0x00553f68: b 0x553fd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00553f6c: ld $ra, 0x10($sp)
label_0x553f70:
    v0 = 0x4b;                                                  // 0x00553f70: addiu $v0, $zero, 0x4b
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00553f74: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00553f78: sb $zero, 1($s0)
    func_005b3e00();  // 5b3e00                                 // 0x00553f7c: jal 0x5b3e00
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00553f80: sh $v0, 0xc($s0)
label_0x553f84:
    v1 = *(uint8_t*)((s0) + 0x13f);                             // 0x00553f84: lbu $v1, 0x13f($s0)
    if (v1 != 0) goto label_0x553fac;                           // 0x00553f88: bnez $v1, 0x553fac
    /* nop */                                                   // 0x00553f8c: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00553f90: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00553f94: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00553f98: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00553f9c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00553fa0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x553fcc;                            // 0x00553fa4: bgtz $v1, 0x553fcc
    /* nop */                                                   // 0x00553fa8: nop 
label_0x553fac:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00553fac: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x00553fb0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00553fb4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00553fb8: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00553fbc: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00553fc0: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00553fc4: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00553fc8: sb $v0, 0x115($s0)
label_0x553fcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00553fcc: ld $ra, 0x10($sp)
label_0x553fd0:
    s0 = *(vec128_t*)(sp);                                      // 0x00553fd0: lq $s0, 0($sp)
    return;                                                     // 0x00553fd4: jr $ra
    sp = sp + 0x20;                                             // 0x00553fd8: addiu $sp, $sp, 0x20
}