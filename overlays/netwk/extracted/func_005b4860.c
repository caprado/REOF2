void func_005b4860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4860: addiu $sp, $sp, -0x10
    a0 = 0x69 << 16;                                            // 0x005b4864: lui $a0, 0x69
    *(uint64_t*)(sp) = ra;                                      // 0x005b4868: sd $ra, 0($sp)
    at = 0x69 << 16;                                            // 0x005b486c: lui $at, 0x69
    v0 = g_00696df0;  // Global at 0x00696df0                   // 0x005b4870: lb $v0, 0x6df0($at)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005b4874: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5b48f4;                           // 0x005b4878: beqz $at, 0x5b48f4
    a0 = 0x00696df0;  // a0 + 0x6df0                            // 0x005b487c: addiu $a0, $a0, 0x6df0
    v1 = 0x60 << 16;                                            // 0x005b4880: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005b4884: sll $v0, $v0, 2
    v1 = 0x005f9220;  // v1 + -0x6de0                           // 0x005b4888: addiu $v1, $v1, -0x6de0
    v0 = v0 + v1;                                               // 0x005b488c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b4890: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b4894: jr $v0
    /* nop */                                                   // 0x005b4898: nop 
label_0x5b489c:
    func_005b4f60();  // 5b4f60                                 // 0x005b489c: jal 0x5b4f60
    /* nop */                                                   // 0x005b48a0: nop 
    goto label_0x5b48f4;                                        // 0x005b48a4: b 0x5b48f4
    /* nop */                                                   // 0x005b48a8: nop 
label_0x5b48ac:
    func_005b5130();  // 5b5130                                 // 0x005b48ac: jal 0x5b5130
    /* nop */                                                   // 0x005b48b0: nop 
    goto label_0x5b48f4;                                        // 0x005b48b4: b 0x5b48f4
    /* nop */                                                   // 0x005b48b8: nop 
label_0x5b48bc:
    func_005b52d0();  // 5b52d0                                 // 0x005b48bc: jal 0x5b52d0
    /* nop */                                                   // 0x005b48c0: nop 
    goto label_0x5b48f4;                                        // 0x005b48c4: b 0x5b48f4
    /* nop */                                                   // 0x005b48c8: nop 
label_0x5b48cc:
    func_005b52f0();  // 5b52f0                                 // 0x005b48cc: jal 0x5b52f0
    /* nop */                                                   // 0x005b48d0: nop 
    goto label_0x5b48f4;                                        // 0x005b48d4: b 0x5b48f4
    /* nop */                                                   // 0x005b48d8: nop 
label_0x5b48dc:
    func_005b5440();  // 5b5440                                 // 0x005b48dc: jal 0x5b5440
    /* nop */                                                   // 0x005b48e0: nop 
    goto label_0x5b48f4;                                        // 0x005b48e4: b 0x5b48f4
    /* nop */                                                   // 0x005b48e8: nop 
label_0x5b48ec:
    func_005b54c0();  // 5b54c0                                 // 0x005b48ec: jal 0x5b54c0
    /* nop */                                                   // 0x005b48f0: nop 
label_0x5b48f4:
    func_00549310();  // 549310                                 // 0x005b48f4: jal 0x549310
    /* nop */                                                   // 0x005b48f8: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b48fc: ld $ra, 0($sp)
    return;                                                     // 0x005b4900: jr $ra
    sp = sp + 0x10;                                             // 0x005b4904: addiu $sp, $sp, 0x10
}