/** @category game/physics @status complete @author caprado */
void func_0054b4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054b4f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0054b4f4: sd $ra, 0($sp)
    v1 = g_0024b1a4;  // Global at 0x0024b1a4 (gp-0x5f4c)       // 0x0054b4f8: lb $v1, -0x5f4c($gp)
    if (v1 != 0) goto label_0x54b520;                           // 0x0054b4fc: bnez $v1, 0x54b520
    at = 0x39 << 16;                                            // 0x0054b500: lui $at, 0x39
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0054b504: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0054b508: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0054b50c: lwc1 $f0, 8($a0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x0054b510: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x0054b514: swc1 $f1, 4($a2)
    goto label_0x54b580;                                        // 0x0054b518: b 0x54b580
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0054b51c: swc1 $f0, 8($a2)
label_0x54b520:
    v1 = 0x4248 << 16;                                          // 0x0054b520: lui $v1, 0x4248
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0054b524: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x0054b528: lwc1 $f1, 0x7214($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054b52c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054b530: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054b534: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0054b538: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x54b568;                          // 0x0054b53c: bc1t 0x54b568
    v1 = 0x437a << 16;                                          // 0x0054b540: lui $v1, 0x437a
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054b544: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054b548: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0054b54c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x54b568;                         // 0x0054b550: bc1f 0x54b568
    /* nop */                                                   // 0x0054b554: nop 
    func_0068c650();  // 68c650                                 // 0x0054b558: jal 0x68c650
    /* nop */                                                   // 0x0054b55c: nop 
    goto label_0x54b584;                                        // 0x0054b560: b 0x54b584
    ra = *(int64_t*)(sp);                                       // 0x0054b564: ld $ra, 0($sp)
label_0x54b568:
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0054b568: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0054b56c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0054b570: lwc1 $f0, 8($a0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x0054b574: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x0054b578: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0054b57c: swc1 $f0, 8($a2)
label_0x54b580:
    ra = *(int64_t*)(sp);                                       // 0x0054b580: ld $ra, 0($sp)
label_0x54b584:
    return;                                                     // 0x0054b584: jr $ra
    sp = sp + 0x10;                                             // 0x0054b588: addiu $sp, $sp, 0x10
}