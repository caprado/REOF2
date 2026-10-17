void func_005c0f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c0f80: addiu $sp, $sp, -0x30
    a0 = 0;                                                     // 0x005c0f84: move $a0, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c0f88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c0f8c: sq $s1, 0x10($sp)
    func_005bf650();  // 5bf650                                 // 0x005c0f90: jal 0x5bf650
    *(vec128_t*)(sp) = s0;                                      // 0x005c0f94: sq $s0, 0($sp)
    func_001d3b80();  // 1d3b80                                 // 0x005c0f98: jal 0x1d3b80
    a0 = 0x10;                                                  // 0x005c0f9c: addiu $a0, $zero, 0x10
    at = 0x36 << 16;                                            // 0x005c0fa0: lui $at, 0x36
    s1 = 0;                                                     // 0x005c0fa4: move $s1, $zero
    s0 = g_00361914;  // Global at 0x00361914                   // 0x005c0fa8: lw $s0, 0x1914($at)
label_0x5c0fac:
    v0 = *(int32_t*)((s0) + 0x878);                             // 0x005c0fac: lw $v0, 0x878($s0)
    if (v0 == 0) goto label_0x5c0fd4;                           // 0x005c0fb0: beqz $v0, 0x5c0fd4
    a0 = s0 + 0x70;                                             // 0x005c0fb4: addiu $a0, $s0, 0x70
    func_001b13c0();  // 1b13c0                                 // 0x005c0fb8: jal 0x1b13c0
    /* nop */                                                   // 0x005c0fbc: nop 
    v0 = *(uint16_t*)((s0) + 0x1170);                           // 0x005c0fc0: lhu $v0, 0x1170($s0)
    if (v0 == 0) goto label_0x5c0fd4;                           // 0x005c0fc4: beqz $v0, 0x5c0fd4
    a0 = v0 & 0xffff;                                           // 0x005c0fc8: andi $a0, $v0, 0xffff
    func_00192350();  // 192350                                 // 0x005c0fcc: jal 0x192350
    /* nop */                                                   // 0x005c0fd0: nop 
label_0x5c0fd4:
    s1 = s1 + 1;                                                // 0x005c0fd4: addiu $s1, $s1, 1
    v0 = (s1 < 0x10) ? 1 : 0;                                   // 0x005c0fd8: slti $v0, $s1, 0x10
    if (v0 != 0) goto label_0x5c0fac;                           // 0x005c0fdc: bnez $v0, 0x5c0fac
    s0 = s0 + 0x11a0;                                           // 0x005c0fe0: addiu $s0, $s0, 0x11a0
    func_001b1b40();  // 1b1b40                                 // 0x005c0fe4: jal 0x1b1b40
    /* nop */                                                   // 0x005c0fe8: nop 
    a0 = 0x49 << 16;                                            // 0x005c0fec: lui $a0, 0x49
    func_001b18e0();  // 1b18e0                                 // 0x005c0ff0: jal 0x1b18e0
    a0 = 0x00492cf4;  // a0 + 0x2cf4                            // 0x005c0ff4: addiu $a0, $a0, 0x2cf4
    at = 0x49 << 16;                                            // 0x005c0ff8: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x005c0ffc: lui $a0, 0x49
    g_00492cf0 = 0;  // Global at 0x00492cf0                    // 0x005c1000: sb $zero, 0x2cf0($at)
    a0 = 0x00492064;  // a0 + 0x2064                            // 0x005c1004: addiu $a0, $a0, 0x2064
    at = 0x49 << 16;                                            // 0x005c1008: lui $at, 0x49
    func_001b18e0();  // 1b18e0                                 // 0x005c100c: jal 0x1b18e0
    g_00492cf1 = 0;  // Global at 0x00492cf1                    // 0x005c1010: sb $zero, 0x2cf1($at)
    at = 0x49 << 16;                                            // 0x005c1014: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x005c1018: lui $a0, 0x49
    g_00492060 = 0;  // Global at 0x00492060                    // 0x005c101c: sb $zero, 0x2060($at)
    a0 = 0x004913d4;  // a0 + 0x13d4                            // 0x005c1020: addiu $a0, $a0, 0x13d4
    at = 0x49 << 16;                                            // 0x005c1024: lui $at, 0x49
    func_001b18e0();  // 1b18e0                                 // 0x005c1028: jal 0x1b18e0
    g_00492061 = 0;  // Global at 0x00492061                    // 0x005c102c: sb $zero, 0x2061($at)
    at = 0x49 << 16;                                            // 0x005c1030: lui $at, 0x49
    g_004913d0 = 0;  // Global at 0x004913d0                    // 0x005c1034: sb $zero, 0x13d0($at)
    at = 0x49 << 16;                                            // 0x005c1038: lui $at, 0x49
    func_00661ed0();  // 661ed0                                 // 0x005c103c: jal 0x661ed0
    g_004913d1 = 0;  // Global at 0x004913d1                    // 0x005c1040: sb $zero, 0x13d1($at)
    func_00695820();  // 695820                                 // 0x005c1044: jal 0x695820
    /* nop */                                                   // 0x005c1048: nop 
    func_00551760();  // 551760                                 // 0x005c104c: jal 0x551760
    /* nop */                                                   // 0x005c1050: nop 
    func_005abb80();  // 5abb80                                 // 0x005c1054: jal 0x5abb80
    /* nop */                                                   // 0x005c1058: nop 
    func_005973a0();  // 5973a0                                 // 0x005c105c: jal 0x5973a0
    /* nop */                                                   // 0x005c1060: nop 
    func_005a88f0();  // 5a88f0                                 // 0x005c1064: jal 0x5a88f0
    /* nop */                                                   // 0x005c1068: nop 
    func_006bbac0();  // 6bbac0                                 // 0x005c106c: jal 0x6bbac0
    /* nop */                                                   // 0x005c1070: nop 
    func_00626500();  // 626500                                 // 0x005c1074: jal 0x626500
    /* nop */                                                   // 0x005c1078: nop 
    func_00545690();  // 545690                                 // 0x005c107c: jal 0x545690
    /* nop */                                                   // 0x005c1080: nop 
    func_00545ad0();  // 545ad0                                 // 0x005c1084: jal 0x545ad0
    /* nop */                                                   // 0x005c1088: nop 
    func_005ac0b0();  // 5ac0b0                                 // 0x005c108c: jal 0x5ac0b0
    /* nop */                                                   // 0x005c1090: nop 
    func_001b2940();  // 1b2940                                 // 0x005c1094: jal 0x1b2940
    /* nop */                                                   // 0x005c1098: nop 
    func_0018db10();  // 18db10                                 // 0x005c109c: jal 0x18db10
    /* nop */                                                   // 0x005c10a0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c10a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c10a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c10ac: lq $s0, 0($sp)
    return;                                                     // 0x005c10b0: jr $ra
    sp = sp + 0x30;                                             // 0x005c10b4: addiu $sp, $sp, 0x30
}