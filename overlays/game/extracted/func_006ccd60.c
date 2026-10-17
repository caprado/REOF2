void func_006ccd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ccd60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ccd64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006ccd68: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006ccd6c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006ccd70: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006ccd74: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006ccd78: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006ccd7c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x006ccd80: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ccd84: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x006ccd88: mov.s $f21, $f12
    func_00191ac0();  // 191ac0                                 // 0x006ccd8c: jal 0x191ac0
    FPU_F20 = FPU_F13;                                          // 0x006ccd90: mov.s $f20, $f13
    FPU_F20 = FPU_F21 + FPU_F20;                                // 0x006ccd94: add.s $f20, $f21, $f20
    FPU_F21 = FPU_F0;                                           // 0x006ccd98: mov.s $f21, $f0
    FPU_cond = (FPU_F21 <= FPU_F20);                            // 0x006ccd9c: c.le.s $f21, $f20
    if (!FPU_cond) goto label_0x6ccdfc;                         // 0x006ccda0: bc1f 0x6ccdfc
    v0 = 0;                                                     // 0x006ccda4: move $v0, $zero
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006ccda8: lwc1 $f0, -0x7dd0($gp)
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x006ccdac: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x6ccdec;                          // 0x006ccdb0: bc1t 0x6ccdec
    a1 = s2;                                                    // 0x006ccdb4: move $a1, $s2
    a2 = s1;                                                    // 0x006ccdb8: move $a2, $s1
    func_00343560();  // 343560                                 // 0x006ccdbc: jal 0x343560
    a0 = sp + 0x50;                                             // 0x006ccdc0: addiu $a0, $sp, 0x50
    FPU_F0 = FPU_F20 - FPU_F21;                                 // 0x006ccdc4: sub.s $f0, $f20, $f21
    a0 = s0;                                                    // 0x006ccdc8: move $a0, $s0
    a1 = sp + 0x50;                                             // 0x006ccdcc: addiu $a1, $sp, 0x50
    FPU_F12 = FPU_F0 / FPU_F21;                                 // 0x006ccdd0: div.s $f12, $f0, $f21
    /* nop */                                                   // 0x006ccdd4: nop 
    /* nop */                                                   // 0x006ccdd8: nop 
    func_003435d0();  // 3435d0                                 // 0x006ccddc: jal 0x3435d0
    /* nop */                                                   // 0x006ccde0: nop 
    goto label_0x6ccdfc;                                        // 0x006ccde4: b 0x6ccdfc
    v0 = 1;                                                     // 0x006ccde8: addiu $v0, $zero, 1
label_0x6ccdec:
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006ccdec: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ccdf0: sw $zero, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006ccdf4: sw $zero, 0($s0)
    v0 = 1;                                                     // 0x006ccdf8: addiu $v0, $zero, 1
label_0x6ccdfc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ccdfc: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006cce00: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006cce04: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cce08: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cce0c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cce10: lq $s0, 0x10($sp)
    return;                                                     // 0x006cce14: jr $ra
    sp = sp + 0x60;                                             // 0x006cce18: addiu $sp, $sp, 0x60
}