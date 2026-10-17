void func_005431e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005431e0: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005431e4: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005431e8: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005431ec: lui $at, 0x31
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005431f0: addiu $a0, $a0, -0x2210
    a1 = 0;                                                     // 0x005431f4: move $a1, $zero
    a2 = 0x79f4;                                                // 0x005431f8: addiu $a2, $zero, 0x79f4
    func_00107c70();  // 107c70                                 // 0x005431fc: jal 0x107c70
    g_003137a0 = 0;  // Global at 0x003137a0                    // 0x00543200: sb $zero, 0x37a0($at)
    func_00546120();  // 546120                                 // 0x00543204: jal 0x546120
    /* nop */                                                   // 0x00543208: nop 
    a0 = 0;                                                     // 0x0054320c: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x00543210: jal 0x5460c0
    a1 = 1;                                                     // 0x00543214: addiu $a1, $zero, 1
    func_001aeef0();  // 1aeef0                                 // 0x00543218: jal 0x1aeef0
    a0 = 0;                                                     // 0x0054321c: move $a0, $zero
    v0 = 1;                                                     // 0x00543220: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00543224: lui $at, 0x63
    func_00549ad0();  // 549ad0                                 // 0x00543228: jal 0x549ad0
    g_0062e237 = v0;  // Global at 0x0062e237                   // 0x0054322c: sb $v0, -0x1dc9($at)
    func_00549240();  // 549240                                 // 0x00543230: jal 0x549240
    /* nop */                                                   // 0x00543234: nop 
    func_005491c0();  // 5491c0                                 // 0x00543238: jal 0x5491c0
    /* nop */                                                   // 0x0054323c: nop 
    func_001afd40();  // 1afd40                                 // 0x00543240: jal 0x1afd40
    /* nop */                                                   // 0x00543244: nop 
    func_00543370();  // 543370                                 // 0x00543248: jal 0x543370
    /* nop */                                                   // 0x0054324c: nop 
    func_00557ef0();  // 557ef0                                 // 0x00543250: jal 0x557ef0
    /* nop */                                                   // 0x00543254: nop 
    func_001af240();  // 1af240                                 // 0x00543258: jal 0x1af240
    /* nop */                                                   // 0x0054325c: nop 
    a0 = 0x55 << 16;                                            // 0x00543260: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00543264: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x00543268: addiu $a0, $a0, -0x6c90
    func_00552ad0();  // 552ad0                                 // 0x0054326c: jal 0x552ad0
    /* nop */                                                   // 0x00543270: nop 
    func_005956b0();  // 5956b0                                 // 0x00543274: jal 0x5956b0
    /* nop */                                                   // 0x00543278: nop 
    func_005461e0();  // 5461e0                                 // 0x0054327c: jal 0x5461e0
    /* nop */                                                   // 0x00543280: nop 
    func_00546130();  // 546130                                 // 0x00543284: jal 0x546130
    /* nop */                                                   // 0x00543288: nop 
    func_005cb8f0();  // 5cb8f0                                 // 0x0054328c: jal 0x5cb8f0
    /* nop */                                                   // 0x00543290: nop 
    func_005b4e90();  // 5b4e90                                 // 0x00543294: jal 0x5b4e90
    /* nop */                                                   // 0x00543298: nop 
    ra = *(int64_t*)(sp);                                       // 0x0054329c: ld $ra, 0($sp)
    return;                                                     // 0x005432a0: jr $ra
    sp = sp + 0x10;                                             // 0x005432a4: addiu $sp, $sp, 0x10
}