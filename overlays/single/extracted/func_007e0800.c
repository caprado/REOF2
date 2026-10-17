void func_007e0800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0800: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0804: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0808: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e080c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0810: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0864;                          // 0x007e0814: beq $v1, $v0, 0x7e0864
    s0 = a0;                                                    // 0x007e0818: move $s0, $a0
    if (v1 == 0) goto label_0x7e082c;                           // 0x007e081c: beqz $v1, 0x7e082c
    v0 = v1 + 1;                                                // 0x007e0820: addiu $v0, $v1, 1
    goto label_0x7e0880;                                        // 0x007e0824: b 0x7e0880
    v0 = 0xff;                                                  // 0x007e0828: addiu $v0, $zero, 0xff
label_0x7e082c:
    a1 = 3;                                                     // 0x007e082c: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0830: sb $v0, 0x101b($s0)
    func_007e2c70();  // 7e2c70                                 // 0x007e0834: jal 0x7e2c70
    *(uint8_t*)((s0) + 0x1057) = a1;                            // 0x007e0838: sb $a1, 0x1057($s0)
    if (v0 == 0) goto label_0x7e0884;                           // 0x007e083c: beqz $v0, 0x7e0884
    /* nop */                                                   // 0x007e0840: nop 
    v0 = 2;                                                     // 0x007e0844: addiu $v0, $zero, 2
    v1 = 0xc8;                                                  // 0x007e0848: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v0;                            // 0x007e084c: sb $v0, 0x1057($s0)
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007e0850: sb $v1, 0x1019($s0)
    v0 = 0;                                                     // 0x007e0854: move $v0, $zero
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007e0858: sb $zero, 0x101a($s0)
    goto label_0x7e089c;                                        // 0x007e085c: b 0x7e089c
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0860: sb $zero, 0x101b($s0)
label_0x7e0864:
    func_007e2710();  // 7e2710                                 // 0x007e0864: jal 0x7e2710
    a1 = 0;                                                     // 0x007e0868: move $a1, $zero
    if (v0 == 0) goto label_0x7e0884;                           // 0x007e086c: beqz $v0, 0x7e0884
    /* nop */                                                   // 0x007e0870: nop 
    v0 = 0xff;                                                  // 0x007e0874: addiu $v0, $zero, 0xff
    goto label_0x7e0884;                                        // 0x007e0878: b 0x7e0884
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e087c: sb $v0, 0x101b($s0)
label_0x7e0880:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0880: sb $v0, 0x101b($s0)
label_0x7e0884:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0884: lbu $v1, 0x101b($s0)
    v0 = 0xff;                                                  // 0x007e0888: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e089c;                          // 0x007e088c: bne $v1, $v0, 0x7e089c
    v0 = 0;                                                     // 0x007e0890: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0894: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0898: addiu $v0, $zero, 1
label_0x7e089c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e089c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e08a0: lq $s0, 0($sp)
    return;                                                     // 0x007e08a4: jr $ra
    sp = sp + 0x20;                                             // 0x007e08a8: addiu $sp, $sp, 0x20
}