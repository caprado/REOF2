void func_007e0f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0f30: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0f34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0f38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e0f3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0f40: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0f70;                          // 0x007e0f44: beq $v1, $v0, 0x7e0f70
    s0 = a0;                                                    // 0x007e0f48: move $s0, $a0
    if (v1 == 0) goto label_0x7e0f5c;                           // 0x007e0f4c: beqz $v1, 0x7e0f5c
    v0 = v1 + 1;                                                // 0x007e0f50: addiu $v0, $v1, 1
    goto label_0x7e0f8c;                                        // 0x007e0f54: b 0x7e0f8c
    v0 = 0xff;                                                  // 0x007e0f58: addiu $v0, $zero, 0xff
label_0x7e0f5c:
    a1 = 2;                                                     // 0x007e0f5c: addiu $a1, $zero, 2
    func_007da650();  // 7da650                                 // 0x007e0f60: jal 0x7da650
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0f64: sb $v0, 0x101b($s0)
    goto label_0x7e0f94;                                        // 0x007e0f68: b 0x7e0f94
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0f6c: lbu $v1, 0x101b($s0)
label_0x7e0f70:
    func_007e2710();  // 7e2710                                 // 0x007e0f70: jal 0x7e2710
    a1 = 0;                                                     // 0x007e0f74: move $a1, $zero
    if (v0 == 0) goto label_0x7e0f90;                           // 0x007e0f78: beqz $v0, 0x7e0f90
    /* nop */                                                   // 0x007e0f7c: nop 
    v0 = 0xff;                                                  // 0x007e0f80: addiu $v0, $zero, 0xff
    goto label_0x7e0f90;                                        // 0x007e0f84: b 0x7e0f90
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0f88: sb $v0, 0x101b($s0)
label_0x7e0f8c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0f8c: sb $v0, 0x101b($s0)
label_0x7e0f90:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0f90: lbu $v1, 0x101b($s0)
label_0x7e0f94:
    v0 = 0xff;                                                  // 0x007e0f94: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e0fa8;                          // 0x007e0f98: bne $v1, $v0, 0x7e0fa8
    v0 = 0;                                                     // 0x007e0f9c: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0fa0: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0fa4: addiu $v0, $zero, 1
label_0x7e0fa8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0fa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0fac: lq $s0, 0($sp)
    return;                                                     // 0x007e0fb0: jr $ra
    sp = sp + 0x20;                                             // 0x007e0fb4: addiu $sp, $sp, 0x20
}