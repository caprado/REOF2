/** @category game/state @status complete @author caprado */
void func_005ce6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce6f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ce6f4: sd $ra, 0($sp)
    func_005be900();  // 5be900                                 // 0x005ce6f8: jal 0x5be900
    /* nop */                                                   // 0x005ce6fc: nop 
    func_001aece0();  // 1aece0                                 // 0x005ce700: jal 0x1aece0
    /* nop */                                                   // 0x005ce704: nop 
    v0 = 1;                                                     // 0x005ce708: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005ce70c: lui $at, 0x31
    g_003137a0 = v0;  // Global at 0x003137a0                   // 0x005ce710: sb $v0, 0x37a0($at)
    a0 = 0;                                                     // 0x005ce714: move $a0, $zero
    at = 0x31 << 16;                                            // 0x005ce718: lui $at, 0x31
    g_0024ada4 = 0;  // Global at 0x0024ada4 (gp-0x634c)        // 0x005ce71c: sh $zero, -0x634c($gp)
    func_005cfa60();  // 5cfa60                                 // 0x005ce720: jal 0x5cfa60
    g_003137ab = 0;  // Global at 0x003137ab                    // 0x005ce724: sb $zero, 0x37ab($at)
    func_001b25c0();  // 1b25c0                                 // 0x005ce728: jal 0x1b25c0
    a0 = 0x12c0;                                                // 0x005ce72c: addiu $a0, $zero, 0x12c0
    func_001bb060();  // 1bb060                                 // 0x005ce730: jal 0x1bb060
    /* nop */                                                   // 0x005ce734: nop 
    at = 0x31 << 16;                                            // 0x005ce738: lui $at, 0x31
    a0 = 0;                                                     // 0x005ce73c: move $a0, $zero
    func_001af400();  // 1af400                                 // 0x005ce740: jal 0x1af400
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005ce744: sb $zero, 0x37b2($at)
    a1 = 0x5d << 16;                                            // 0x005ce748: lui $a1, 0x5d
    a0 = 4;                                                     // 0x005ce74c: addiu $a0, $zero, 4
    func_001b7890();  // 1b7890                                 // 0x005ce750: jal 0x1b7890
    a1 = 0x005ce9a0;  // a1 + -0x1660                           // 0x005ce754: addiu $a1, $a1, -0x1660
    v0 = 1;                                                     // 0x005ce758: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005ce75c: lui $at, 0x31
    func_001ac0d0();  // 1ac0d0                                 // 0x005ce760: jal 0x1ac0d0
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005ce764: sb $v0, 0x3879($at)
    ra = *(int64_t*)(sp);                                       // 0x005ce768: ld $ra, 0($sp)
    return;                                                     // 0x005ce76c: jr $ra
    sp = sp + 0x10;                                             // 0x005ce770: addiu $sp, $sp, 0x10
}