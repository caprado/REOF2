/** @category game/state @status complete @author caprado */
void func_005bee40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bee40: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005bee44: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005bee48: sd $ra, 0($sp)
    func_001ac090();  // 1ac090                                 // 0x005bee4c: jal 0x1ac090
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005bee50: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005bee54: lui $at, 0x31
    func_001dae30();  // 1dae30                                 // 0x005bee58: jal 0x1dae30
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005bee5c: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005bee60: lui $at, 0x31
    func_001aace0();  // 1aace0                                 // 0x005bee64: jal 0x1aace0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005bee68: lhu $a0, 0x37ba($at)
    func_001aad20();  // 1aad20                                 // 0x005bee6c: jal 0x1aad20
    /* nop */                                                   // 0x005bee70: nop 
    func_001db780();  // 1db780                                 // 0x005bee74: jal 0x1db780
    /* nop */                                                   // 0x005bee78: nop 
    func_00695fb0();  // 695fb0                                 // 0x005bee7c: jal 0x695fb0
    /* nop */                                                   // 0x005bee80: nop 
    func_001daf80();  // 1daf80                                 // 0x005bee84: jal 0x1daf80
    /* nop */                                                   // 0x005bee88: nop 
    func_0034e5a0();  // 34e5a0                                 // 0x005bee8c: jal 0x34e5a0
    /* nop */                                                   // 0x005bee90: nop 
    func_001b7a70();  // 1b7a70                                 // 0x005bee94: jal 0x1b7a70
    a0 = 0x58;                                                  // 0x005bee98: addiu $a0, $zero, 0x58
    if (v0 != 0) goto label_0x5beeac;                           // 0x005bee9c: bnez $v0, 0x5beeac
    /* nop */                                                   // 0x005beea0: nop 
    func_001db050();  // 1db050                                 // 0x005beea4: jal 0x1db050
    /* nop */                                                   // 0x005beea8: nop 
label_0x5beeac:
    ra = *(int64_t*)(sp);                                       // 0x005beeac: ld $ra, 0($sp)
    return;                                                     // 0x005beeb0: jr $ra
    sp = sp + 0x10;                                             // 0x005beeb4: addiu $sp, $sp, 0x10
}