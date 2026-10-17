void func_00658ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658ba0: addiu $sp, $sp, -0x20
    v1 = 0x2ce0;                                                // 0x00658ba4: addiu $v1, $zero, 0x2ce0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00658ba8: mtc1 $v1, $f2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658bac: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00658bb0: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x00658bb4: lwc1 $f1, 0x38($a0)
    v1 = 0x4248 << 16;                                          // 0x00658bb8: lui $v1, 0x4248
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00658bbc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00658bc0: sub.s $f1, $f2, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00658bc4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00658bc8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00658bcc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x658bec;                          // 0x00658bd0: bc1t 0x658bec
    s0 = a0;                                                    // 0x00658bd4: move $s0, $a0
    a0 = 1;                                                     // 0x00658bd8: addiu $a0, $zero, 1
    v1 = 0xd;                                                   // 0x00658bdc: addiu $v1, $zero, 0xd
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658be0: sb $a0, 8($s0)
    goto label_0x658c0c;                                        // 0x00658be4: b 0x658c0c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658be8: sb $v1, 9($s0)
label_0x658bec:
    func_0065ac00();  // 65ac00                                 // 0x00658bec: jal 0x65ac00
    /* nop */                                                   // 0x00658bf0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00658bf4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00658bf8: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x658c0c;                           // 0x00658bfc: bnez $v1, 0x658c0c
    v1 = 1;                                                     // 0x00658c00: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00658c04: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00658c08: sb $zero, 9($s0)
label_0x658c0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658c0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658c10: lq $s0, 0($sp)
    return;                                                     // 0x00658c14: jr $ra
    sp = sp + 0x20;                                             // 0x00658c18: addiu $sp, $sp, 0x20
}