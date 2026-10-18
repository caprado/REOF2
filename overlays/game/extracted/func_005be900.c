/** @category game/state @status complete @author caprado */
void func_005be900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005be900: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005be904: sd $ra, 0($sp)
    func_001b0d20();  // 1b0d20                                 // 0x005be908: jal 0x1b0d20
    /* nop */                                                   // 0x005be90c: nop 
    func_001b0df0();  // 1b0df0                                 // 0x005be910: jal 0x1b0df0
    /* nop */                                                   // 0x005be914: nop 
    func_001b1ea0();  // 1b1ea0                                 // 0x005be918: jal 0x1b1ea0
    /* nop */                                                   // 0x005be91c: nop 
    func_001b0ec0();  // 1b0ec0                                 // 0x005be920: jal 0x1b0ec0
    /* nop */                                                   // 0x005be924: nop 
    func_001b0f40();  // 1b0f40                                 // 0x005be928: jal 0x1b0f40
    /* nop */                                                   // 0x005be92c: nop 
    func_001b2010();  // 1b2010                                 // 0x005be930: jal 0x1b2010
    /* nop */                                                   // 0x005be934: nop 
    func_001b2080();  // 1b2080                                 // 0x005be938: jal 0x1b2080
    /* nop */                                                   // 0x005be93c: nop 
    at = 0x31 << 16;                                            // 0x005be940: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x005be944: lui $a0, 0x49
    g_003137b8 = 0;  // Global at 0x003137b8                    // 0x005be948: sb $zero, 0x37b8($at)
    a0 = 0x004912a0;  // a0 + 0x12a0                            // 0x005be94c: addiu $a0, $a0, 0x12a0
    at = 0x31 << 16;                                            // 0x005be950: lui $at, 0x31
    a1 = 0;                                                     // 0x005be954: move $a1, $zero
    g_003137b9 = 0;  // Global at 0x003137b9                    // 0x005be958: sb $zero, 0x37b9($at)
    a2 = 0xd4;                                                  // 0x005be95c: addiu $a2, $zero, 0xd4
    at = 0x31 << 16;                                            // 0x005be960: lui $at, 0x31
    g_003137ba = 0;  // Global at 0x003137ba                    // 0x005be964: sh $zero, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005be968: lui $at, 0x31
    g_003137bc = 0;  // Global at 0x003137bc                    // 0x005be96c: sh $zero, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005be970: lui $at, 0x31
    g_003137be = 0;  // Global at 0x003137be                    // 0x005be974: sh $zero, 0x37be($at)
    at = 0x31 << 16;                                            // 0x005be978: lui $at, 0x31
    g_003137c0 = 0;  // Global at 0x003137c0                    // 0x005be97c: sh $zero, 0x37c0($at)
    at = 0x31 << 16;                                            // 0x005be980: lui $at, 0x31
    g_003137c2 = 0;  // Global at 0x003137c2                    // 0x005be984: sh $zero, 0x37c2($at)
    at = 0x31 << 16;                                            // 0x005be988: lui $at, 0x31
    g_003137c4 = 0;  // Global at 0x003137c4                    // 0x005be98c: sh $zero, 0x37c4($at)
    at = 0x31 << 16;                                            // 0x005be990: lui $at, 0x31
    g_003137c6 = 0;  // Global at 0x003137c6                    // 0x005be994: sh $zero, 0x37c6($at)
    at = 0x31 << 16;                                            // 0x005be998: lui $at, 0x31
    g_003137c8 = 0;  // Global at 0x003137c8                    // 0x005be99c: sb $zero, 0x37c8($at)
    at = 0x31 << 16;                                            // 0x005be9a0: lui $at, 0x31
    func_00107c70();  // 107c70                                 // 0x005be9a4: jal 0x107c70
    g_003137c9 = 0;  // Global at 0x003137c9                    // 0x005be9a8: sb $zero, 0x37c9($at)
    func_005be9e0();  // 5be9e0                                 // 0x005be9ac: jal 0x5be9e0
    /* nop */                                                   // 0x005be9b0: nop 
    func_001aeef0();  // 1aeef0                                 // 0x005be9b4: jal 0x1aeef0
    a0 = 0;                                                     // 0x005be9b8: move $a0, $zero
    func_001ae950();  // 1ae950                                 // 0x005be9bc: jal 0x1ae950
    a0 = 0;                                                     // 0x005be9c0: move $a0, $zero
    func_0018db10();  // 18db10                                 // 0x005be9c4: jal 0x18db10
    /* nop */                                                   // 0x005be9c8: nop 
    func_00660530();  // 660530                                 // 0x005be9cc: jal 0x660530
    /* nop */                                                   // 0x005be9d0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005be9d4: ld $ra, 0($sp)
    return;                                                     // 0x005be9d8: jr $ra
    sp = sp + 0x10;                                             // 0x005be9dc: addiu $sp, $sp, 0x10
}