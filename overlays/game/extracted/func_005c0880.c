void func_005c0880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c0880: addiu $sp, $sp, -0x30
    at = 0x36 << 16;                                            // 0x005c0884: lui $at, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c0888: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c088c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0890: sq $s0, 0($sp)
    s0 = g_00361910;  // Global at 0x00361910                   // 0x005c0894: lw $s0, 0x1910($at)
    if (s0 == 0) goto label_0x5c08d0;                           // 0x005c0898: beqz $s0, 0x5c08d0
    /* nop */                                                   // 0x005c089c: nop 
    s1 = 0;                                                     // 0x005c08a0: move $s1, $zero
label_0x5c08a4:
    v1 = *(int8_t*)(s0);                                        // 0x005c08a4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5c08c0;                           // 0x005c08a8: beqz $v1, 0x5c08c0
    a0 = s0;                                                    // 0x005c08ac: move $a0, $s0
    func_005f6330();  // 5f6330                                 // 0x005c08b0: jal 0x5f6330
    /* nop */                                                   // 0x005c08b4: nop 
    func_0063ef80();  // 63ef80                                 // 0x005c08b8: jal 0x63ef80
    a0 = s0;                                                    // 0x005c08bc: move $a0, $s0
label_0x5c08c0:
    s1 = s1 + 1;                                                // 0x005c08c0: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x005c08c4: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x5c08a4;                           // 0x005c08c8: bnez $v1, 0x5c08a4
    s0 = s0 + 0x1100;                                           // 0x005c08cc: addiu $s0, $s0, 0x1100
label_0x5c08d0:
    goto label_0x5c08f8;                                        // 0x005c08d0: b 0x5c08f8
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005c08d4: lw $s0, -0x6134($gp)
label_0x5c08d8:
    v1 = *(int8_t*)(s0);                                        // 0x005c08d8: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5c08f4;                           // 0x005c08dc: beqz $v1, 0x5c08f4
    a0 = s0;                                                    // 0x005c08e0: move $a0, $s0
    func_005f6330();  // 5f6330                                 // 0x005c08e4: jal 0x5f6330
    /* nop */                                                   // 0x005c08e8: nop 
    func_0063ef80();  // 63ef80                                 // 0x005c08ec: jal 0x63ef80
    a0 = s0;                                                    // 0x005c08f0: move $a0, $s0
label_0x5c08f4:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005c08f4: lw $s0, 0x1c($s0)
label_0x5c08f8:
    if (s0 != 0) goto label_0x5c08d8;                           // 0x005c08f8: bnez $s0, 0x5c08d8
    /* nop */                                                   // 0x005c08fc: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c0900: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c0904: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c0908: lq $s0, 0($sp)
    return;                                                     // 0x005c090c: jr $ra
    sp = sp + 0x30;                                             // 0x005c0910: addiu $sp, $sp, 0x30
}