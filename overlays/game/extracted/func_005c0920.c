void func_005c0920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c0920: addiu $sp, $sp, -0x30
    at = 0x36 << 16;                                            // 0x005c0924: lui $at, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c0928: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c092c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0930: sq $s0, 0($sp)
    s0 = g_00361910;  // Global at 0x00361910                   // 0x005c0934: lw $s0, 0x1910($at)
    if (s0 == 0) goto label_0x5c0968;                           // 0x005c0938: beqz $s0, 0x5c0968
    /* nop */                                                   // 0x005c093c: nop 
    s1 = 0;                                                     // 0x005c0940: move $s1, $zero
label_0x5c0944:
    v1 = *(int8_t*)(s0);                                        // 0x005c0944: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5c0958;                           // 0x005c0948: beqz $v1, 0x5c0958
    a0 = s0;                                                    // 0x005c094c: move $a0, $s0
    func_00349d50();  // 349d50                                 // 0x005c0950: jal 0x349d50
    /* nop */                                                   // 0x005c0954: nop 
label_0x5c0958:
    s1 = s1 + 1;                                                // 0x005c0958: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x005c095c: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x5c0944;                           // 0x005c0960: bnez $v1, 0x5c0944
    s0 = s0 + 0x1100;                                           // 0x005c0964: addiu $s0, $s0, 0x1100
label_0x5c0968:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c0968: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c096c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c0970: lq $s0, 0($sp)
    return;                                                     // 0x005c0974: jr $ra
    sp = sp + 0x30;                                             // 0x005c0978: addiu $sp, $sp, 0x30
}