void func_005cf5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cf5d0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005cf5d4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005cf5d8: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005cf5dc: lui $at, 0x31
    func_005a88f0();  // 5a88f0                                 // 0x005cf5e0: jal 0x5a88f0
    g_003137b2 = v0;  // Global at 0x003137b2                   // 0x005cf5e4: sb $v0, 0x37b2($at)
    at = 0x31 << 16;                                            // 0x005cf5e8: lui $at, 0x31
    v0 = 0x49 << 16;                                            // 0x005cf5ec: lui $v0, 0x49
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005cf5f0: lhu $v1, 0x37bc($at)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x005cf5f4: addiu $v0, $v0, 0x110
    v0 = v0 + v1;                                               // 0x005cf5f8: addu $v0, $v0, $v1
    at = 0x31 << 16;                                            // 0x005cf5fc: lui $at, 0x31
    v0 = *(uint8_t*)(v0);                                       // 0x005cf600: lbu $v0, 0($v0)
    func_005bf1d0();  // 5bf1d0                                 // 0x005cf604: jal 0x5bf1d0
    g_003137be = v0;  // Global at 0x003137be                   // 0x005cf608: sh $v0, 0x37be($at)
    func_005bf280();  // 5bf280                                 // 0x005cf60c: jal 0x5bf280
    /* nop */                                                   // 0x005cf610: nop 
    func_00348800();  // 348800                                 // 0x005cf614: jal 0x348800
    /* nop */                                                   // 0x005cf618: nop 
    func_0018db10();  // 18db10                                 // 0x005cf61c: jal 0x18db10
    /* nop */                                                   // 0x005cf620: nop 
    at = 0x31 << 16;                                            // 0x005cf624: lui $at, 0x31
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005cf628: sb $zero, 0x37b2($at)
    ra = *(int64_t*)(sp);                                       // 0x005cf62c: ld $ra, 0($sp)
    return;                                                     // 0x005cf630: jr $ra
    sp = sp + 0x10;                                             // 0x005cf634: addiu $sp, $sp, 0x10
}