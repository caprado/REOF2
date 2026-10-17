void func_007e1b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e1b60: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e1b64: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e1b68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e1b6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1025);                            // 0x007e1b70: lbu $v1, 0x1025($a0)
    if (v1 == v0) goto label_0x7e1b90;                          // 0x007e1b74: beq $v1, $v0, 0x7e1b90
    s0 = a0;                                                    // 0x007e1b78: move $s0, $a0
    if (v1 == 0) goto label_0x7e1b8c;                           // 0x007e1b7c: beqz $v1, 0x7e1b8c
    v0 = v1 + 1;                                                // 0x007e1b80: addiu $v0, $v1, 1
    goto label_0x7e1bb8;                                        // 0x007e1b84: b 0x7e1bb8
    v0 = 0xff;                                                  // 0x007e1b88: addiu $v0, $zero, 0xff
label_0x7e1b8c:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1b8c: sb $v0, 0x1025($s0)
label_0x7e1b90:
    v0 = 0x4248 << 16;                                          // 0x007e1b90: lui $v0, 0x4248
    a0 = s0 + 0x38;                                             // 0x007e1b94: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007e1b98: mtc1 $v0, $f12
    func_007d6fe0();  // 7d6fe0                                 // 0x007e1b9c: jal 0x7d6fe0
    a1 = s0 + 0x1038;                                           // 0x007e1ba0: addiu $a1, $s0, 0x1038
    if (v0 != 0) goto label_0x7e1bbc;                           // 0x007e1ba4: bnez $v0, 0x7e1bbc
    /* nop */                                                   // 0x007e1ba8: nop 
    v0 = 0xff;                                                  // 0x007e1bac: addiu $v0, $zero, 0xff
    goto label_0x7e1bbc;                                        // 0x007e1bb0: b 0x7e1bbc
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1bb4: sb $v0, 0x1025($s0)
label_0x7e1bb8:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1bb8: sb $v0, 0x1025($s0)
label_0x7e1bbc:
    v1 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1bbc: lbu $v1, 0x1025($s0)
    v0 = 0xff;                                                  // 0x007e1bc0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e1bd4;                          // 0x007e1bc4: bne $v1, $v0, 0x7e1bd4
    v0 = 0;                                                     // 0x007e1bc8: move $v0, $zero
    *(uint8_t*)((s0) + 0x1025) = 0;                             // 0x007e1bcc: sb $zero, 0x1025($s0)
    v0 = 1;                                                     // 0x007e1bd0: addiu $v0, $zero, 1
label_0x7e1bd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e1bd4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e1bd8: lq $s0, 0($sp)
    return;                                                     // 0x007e1bdc: jr $ra
    sp = sp + 0x20;                                             // 0x007e1be0: addiu $sp, $sp, 0x20
}