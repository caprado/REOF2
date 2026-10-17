void func_005c0980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c0980: addiu $sp, $sp, -0x30
    at = 0x36 << 16;                                            // 0x005c0984: lui $at, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c0988: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c098c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0990: sq $s0, 0($sp)
    s0 = g_00361910;  // Global at 0x00361910                   // 0x005c0994: lw $s0, 0x1910($at)
    if (s0 == 0) goto label_0x5c09dc;                           // 0x005c0998: beqz $s0, 0x5c09dc
    /* nop */                                                   // 0x005c099c: nop 
    s1 = 0;                                                     // 0x005c09a0: move $s1, $zero
label_0x5c09a4:
    v1 = *(int8_t*)(s0);                                        // 0x005c09a4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5c09cc;                           // 0x005c09a8: beqz $v1, 0x5c09cc
    /* nop */                                                   // 0x005c09ac: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005c09b0: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5c09cc;                           // 0x005c09b4: beqz $v1, 0x5c09cc
    a0 = s0;                                                    // 0x005c09b8: move $a0, $s0
    func_00652b70();  // 652b70                                 // 0x005c09bc: jal 0x652b70
    /* nop */                                                   // 0x005c09c0: nop 
    func_005f64a0();  // 5f64a0                                 // 0x005c09c4: jal 0x5f64a0
    a0 = s0;                                                    // 0x005c09c8: move $a0, $s0
label_0x5c09cc:
    s1 = s1 + 1;                                                // 0x005c09cc: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x005c09d0: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x5c09a4;                           // 0x005c09d4: bnez $v1, 0x5c09a4
    s0 = s0 + 0x1100;                                           // 0x005c09d8: addiu $s0, $s0, 0x1100
label_0x5c09dc:
    goto label_0x5c0a18;                                        // 0x005c09dc: b 0x5c0a18
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005c09e0: lw $s0, -0x6134($gp)
label_0x5c09e4:
    v1 = *(int8_t*)(s0);                                        // 0x005c09e4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5c09fc;                           // 0x005c09e8: beqz $v1, 0x5c09fc
    /* nop */                                                   // 0x005c09ec: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005c09f0: lb $v1, 1($s0)
    if (v1 != 0) goto label_0x5c0a04;                           // 0x005c09f4: bnez $v1, 0x5c0a04
    a0 = s0;                                                    // 0x005c09f8: move $a0, $s0
label_0x5c09fc:
    goto label_0x5c0a18;                                        // 0x005c09fc: b 0x5c0a18
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005c0a00: lw $s0, 0x1c($s0)
label_0x5c0a04:
    func_00652b70();  // 652b70                                 // 0x005c0a04: jal 0x652b70
    /* nop */                                                   // 0x005c0a08: nop 
    func_005f64a0();  // 5f64a0                                 // 0x005c0a0c: jal 0x5f64a0
    a0 = s0;                                                    // 0x005c0a10: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005c0a14: lw $s0, 0x1c($s0)
label_0x5c0a18:
    if (s0 != 0) goto label_0x5c09e4;                           // 0x005c0a18: bnez $s0, 0x5c09e4
    /* nop */                                                   // 0x005c0a1c: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c0a20: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c0a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c0a28: lq $s0, 0($sp)
    return;                                                     // 0x005c0a2c: jr $ra
    sp = sp + 0x30;                                             // 0x005c0a30: addiu $sp, $sp, 0x30
}