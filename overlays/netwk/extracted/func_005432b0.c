void func_005432b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005432b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005432b4: sd $ra, 0($sp)
    func_005430b0();  // 5430b0                                 // 0x005432b8: jal 0x5430b0
    /* nop */                                                   // 0x005432bc: nop 
    a0 = 0x63 << 16;                                            // 0x005432c0: lui $a0, 0x63
    at = 0x31 << 16;                                            // 0x005432c4: lui $at, 0x31
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005432c8: addiu $a0, $a0, -0x2210
    a1 = 0;                                                     // 0x005432cc: move $a1, $zero
    a2 = 0x79f4;                                                // 0x005432d0: addiu $a2, $zero, 0x79f4
    func_00107c70();  // 107c70                                 // 0x005432d4: jal 0x107c70
    g_003137a0 = 0;  // Global at 0x003137a0                    // 0x005432d8: sb $zero, 0x37a0($at)
    func_00546120();  // 546120                                 // 0x005432dc: jal 0x546120
    /* nop */                                                   // 0x005432e0: nop 
    a0 = 0;                                                     // 0x005432e4: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005432e8: jal 0x5460c0
    a1 = 1;                                                     // 0x005432ec: addiu $a1, $zero, 1
    func_001aeef0();  // 1aeef0                                 // 0x005432f0: jal 0x1aeef0
    a0 = 0;                                                     // 0x005432f4: move $a0, $zero
    v0 = 1;                                                     // 0x005432f8: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005432fc: lui $at, 0x63
    func_00549ad0();  // 549ad0                                 // 0x00543300: jal 0x549ad0
    g_0062e237 = v0;  // Global at 0x0062e237                   // 0x00543304: sb $v0, -0x1dc9($at)
    func_00549240();  // 549240                                 // 0x00543308: jal 0x549240
    /* nop */                                                   // 0x0054330c: nop 
    func_005491c0();  // 5491c0                                 // 0x00543310: jal 0x5491c0
    /* nop */                                                   // 0x00543314: nop 
    func_001afd40();  // 1afd40                                 // 0x00543318: jal 0x1afd40
    /* nop */                                                   // 0x0054331c: nop 
    func_00543370();  // 543370                                 // 0x00543320: jal 0x543370
    /* nop */                                                   // 0x00543324: nop 
    func_00557ef0();  // 557ef0                                 // 0x00543328: jal 0x557ef0
    /* nop */                                                   // 0x0054332c: nop 
    func_001af240();  // 1af240                                 // 0x00543330: jal 0x1af240
    /* nop */                                                   // 0x00543334: nop 
    a0 = 0x55 << 16;                                            // 0x00543338: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0054333c: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x00543340: addiu $a0, $a0, -0x6c90
    func_00552ad0();  // 552ad0                                 // 0x00543344: jal 0x552ad0
    /* nop */                                                   // 0x00543348: nop 
    func_005956b0();  // 5956b0                                 // 0x0054334c: jal 0x5956b0
    /* nop */                                                   // 0x00543350: nop 
    func_005b4e90();  // 5b4e90                                 // 0x00543354: jal 0x5b4e90
    /* nop */                                                   // 0x00543358: nop 
    ra = *(int64_t*)(sp);                                       // 0x0054335c: ld $ra, 0($sp)
    return;                                                     // 0x00543360: jr $ra
    sp = sp + 0x10;                                             // 0x00543364: addiu $sp, $sp, 0x10
}