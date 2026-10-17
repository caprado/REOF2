void func_00596900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00596900: addiu $sp, $sp, -0x10
    v0 = -1;                                                    // 0x00596904: addiu $v0, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x00596908: sd $ra, 0($sp)
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x0059690c: lw $v1, -0x6728($gp)
    if (v1 == v0) goto label_0x596920;                          // 0x00596910: beq $v1, $v0, 0x596920
    /* nop */                                                   // 0x00596914: nop 
    goto label_0x5969d8;                                        // 0x00596918: b 0x5969d8
    v0 = -4;                                                    // 0x0059691c: addiu $v0, $zero, -4
label_0x596920:
    v1 = *(int8_t*)(a0);                                        // 0x00596920: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x596934;                           // 0x00596924: bnez $v1, 0x596934
    /* nop */                                                   // 0x00596928: nop 
    goto label_0x5969dc;                                        // 0x0059692c: b 0x5969dc
    ra = *(int64_t*)(sp);                                       // 0x00596930: ld $ra, 0($sp)
label_0x596934:
    func_00598850();  // 598850                                 // 0x00596934: jal 0x598850
    /* nop */                                                   // 0x00596938: nop 
    func_00598860();  // 598860                                 // 0x0059693c: jal 0x598860
    /* nop */                                                   // 0x00596940: nop 
    if (v0 == 0) goto label_0x596968;                           // 0x00596944: beqz $v0, 0x596968
    v1 = -1;                                                    // 0x00596948: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59695c;                          // 0x0059694c: bne $v0, $v1, 0x59695c
    /* nop */                                                   // 0x00596950: nop 
    goto label_0x596960;                                        // 0x00596954: b 0x596960
    v0 = -7;                                                    // 0x00596958: addiu $v0, $zero, -7
label_0x59695c:
    v0 = -8;                                                    // 0x0059695c: addiu $v0, $zero, -8
label_0x596960:
    goto label_0x5969d8;                                        // 0x00596960: b 0x5969d8
    /* nop */                                                   // 0x00596964: nop 
label_0x596968:
    func_005989a0();  // 5989a0                                 // 0x00596968: jal 0x5989a0
    /* nop */                                                   // 0x0059696c: nop 
    v1 = -1;                                                    // 0x00596970: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59698c;                          // 0x00596974: bne $v0, $v1, 0x59698c
    /* nop */                                                   // 0x00596978: nop 
    func_005988b0();  // 5988b0                                 // 0x0059697c: jal 0x5988b0
    /* nop */                                                   // 0x00596980: nop 
    goto label_0x5969d8;                                        // 0x00596984: b 0x5969d8
    v0 = -2;                                                    // 0x00596988: addiu $v0, $zero, -2
label_0x59698c:
    func_00598bc0();  // 598bc0                                 // 0x0059698c: jal 0x598bc0
    /* nop */                                                   // 0x00596990: nop 
    v1 = -1;                                                    // 0x00596994: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5969b0;                          // 0x00596998: bne $v0, $v1, 0x5969b0
    /* nop */                                                   // 0x0059699c: nop 
    func_005988b0();  // 5988b0                                 // 0x005969a0: jal 0x5988b0
    /* nop */                                                   // 0x005969a4: nop 
    goto label_0x5969d8;                                        // 0x005969a8: b 0x5969d8
    v0 = -2;                                                    // 0x005969ac: addiu $v0, $zero, -2
label_0x5969b0:
    func_00598970();  // 598970                                 // 0x005969b0: jal 0x598970
    /* nop */                                                   // 0x005969b4: nop 
    func_00599450();  // 599450                                 // 0x005969b8: jal 0x599450
    /* nop */                                                   // 0x005969bc: nop 
    v1 = g_0024a9cc;  // Global at 0x0024a9cc (gp-0x6724)       // 0x005969c0: lw $v1, -0x6724($gp)
    v0 = 0 | 0x8000;                                            // 0x005969c4: ori $v0, $zero, 0x8000
    if (v1 != v0) goto label_0x5969d8;                          // 0x005969c8: bne $v1, $v0, 0x5969d8
    v0 = 3;                                                     // 0x005969cc: addiu $v0, $zero, 3
    goto label_0x5969d8;                                        // 0x005969d0: b 0x5969d8
    v0 = -6;                                                    // 0x005969d4: addiu $v0, $zero, -6
label_0x5969d8:
    ra = *(int64_t*)(sp);                                       // 0x005969d8: ld $ra, 0($sp)
label_0x5969dc:
    return;                                                     // 0x005969dc: jr $ra
    sp = sp + 0x10;                                             // 0x005969e0: addiu $sp, $sp, 0x10
}