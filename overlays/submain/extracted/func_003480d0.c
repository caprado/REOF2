void func_003480d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x003480d0: addiu $sp, $sp, -0x60
    *(uint64_t*)(sp) = ra;                                      // 0x003480d4: sd $ra, 0($sp)
    a3 = sp + 0x5c;                                             // 0x003480d8: addiu $a3, $sp, 0x5c
    func_00347e80();  // 347e80                                 // 0x003480dc: jal 0x347e80
    t0 = sp + 0x58;                                             // 0x003480e0: addiu $t0, $sp, 0x58
    FPU_F12 = *(float*)((sp) + 0x5c);  // Load float            // 0x003480e4: lwc1 $f12, 0x5c($sp)
    FPU_F13 = *(float*)((sp) + 0x58);  // Load float            // 0x003480e8: lwc1 $f13, 0x58($sp)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x003480ec: mtc1 $zero, $f14
    func_0018fcc0();  // 18fcc0                                 // 0x003480f0: jal 0x18fcc0
    a0 = sp + 0x10;                                             // 0x003480f4: addiu $a0, $sp, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x003480f8: mtc1 $zero, $f12
    a0 = sp + 0x10;                                             // 0x003480fc: addiu $a0, $sp, 0x10
    FPU_F13 = FPU_F12;                                          // 0x00348100: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x00348104: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00348108: mov.s $f14, $f12
    a1 = sp + 0x10;                                             // 0x0034810c: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x00348110: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x00348114: addiu $a0, $zero, 0x19
    ra = *(int64_t*)(sp);                                       // 0x00348118: ld $ra, 0($sp)
    return;                                                     // 0x0034811c: jr $ra
    sp = sp + 0x60;                                             // 0x00348120: addiu $sp, $sp, 0x60
}