void func_006cdb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cdb30: mtc1 $zero, $f0
    sp = sp + -0x10;                                            // 0x006cdb34: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006cdb38: sd $ra, 0($sp)
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x006cdb3c: c.eq.s $f0, $f13
    if (FPU_cond) goto label_0x6cdb78;                          // 0x006cdb40: bc1t 0x6cdb78
    v1 = a0;                                                    // 0x006cdb44: move $v1, $a0
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cdb48: lwc1 $f0, -0x7dd0($gp)
    FPU_cond = (FPU_F13 < FPU_F0);                              // 0x006cdb4c: c.lt.s $f13, $f0
    if (!FPU_cond) goto label_0x6cdb5c;                         // 0x006cdb50: bc1f 0x6cdb5c
    FPU_F12 = FPU_F12 - FPU_F13;                                // 0x006cdb54: sub.s $f12, $f12, $f13
    FPU_F13 = FPU_F0;                                           // 0x006cdb58: mov.s $f13, $f0
label_0x6cdb5c:
    /* nop */                                                   // 0x006cdb5c: nop 
    /* nop */                                                   // 0x006cdb60: nop 
    FPU_F12 = FPU_F12 / FPU_F13;                                // 0x006cdb64: div.s $f12, $f12, $f13
    /* nop */                                                   // 0x006cdb68: nop 
    a0 = a1;                                                    // 0x006cdb6c: move $a0, $a1
    func_003435d0();  // 3435d0                                 // 0x006cdb70: jal 0x3435d0
    a1 = v1;                                                    // 0x006cdb74: move $a1, $v1
label_0x6cdb78:
    ra = *(int64_t*)(sp);                                       // 0x006cdb78: ld $ra, 0($sp)
    return;                                                     // 0x006cdb7c: jr $ra
    sp = sp + 0x10;                                             // 0x006cdb80: addiu $sp, $sp, 0x10
}