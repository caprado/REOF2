void func_005586e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005586e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005586e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005586e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005586ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005586f0: move $s1, $a0
    FPU_F12 = *(float*)((a0) + 0x4e4);  // Load float           // 0x005586f4: lwc1 $f12, 0x4e4($a0)
    func_00191e50();  // 191e50                                 // 0x005586f8: jal 0x191e50
    s0 = a1;                                                    // 0x005586fc: move $s0, $a1
    FPU_F2 = *(float*)((s1) + 0xc50);  // Load float            // 0x00558700: lwc1 $f2, 0xc50($s1)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00558704: mtc1 $zero, $f1
    /* nop */                                                   // 0x00558708: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x0055870c: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00558710: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55872c;                         // 0x00558714: bc1f 0x55872c
    *(float*)((s1) + 0xc50) = FPU_F0;  // Store float           // 0x00558718: swc1 $f0, 0xc50($s1)
    *(uint8_t*)((s1) + 0xa) = s0;                               // 0x0055871c: sb $s0, 0xa($s1)
    *(float*)((s1) + 0x4e4) = FPU_F1;  // Store float           // 0x00558720: swc1 $f1, 0x4e4($s1)
    *(float*)((s1) + 0x4e8) = FPU_F1;  // Store float           // 0x00558724: swc1 $f1, 0x4e8($s1)
    *(float*)((s1) + 0x4ec) = FPU_F1;  // Store float           // 0x00558728: swc1 $f1, 0x4ec($s1)
label_0x55872c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055872c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558730: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558734: lq $s0, 0($sp)
    return;                                                     // 0x00558738: jr $ra
    sp = sp + 0x30;                                             // 0x0055873c: addiu $sp, $sp, 0x30
}