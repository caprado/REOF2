void func_005f0500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005f0500: lbu $v1, 8($a0)
    v0 = 4;                                                     // 0x005f0504: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5f0518;                          // 0x005f0508: beq $v1, $v0, 0x5f0518
    v0 = 0;                                                     // 0x005f050c: move $v0, $zero
    goto label_0x5f059c;                                        // 0x005f0510: b 0x5f059c
    /* nop */                                                   // 0x005f0514: nop 
label_0x5f0518:
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x005f0518: lbu $a1, 9($a0)
    v0 = 1;                                                     // 0x005f051c: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x5f055c;                          // 0x005f0520: bne $a1, $v0, 0x5f055c
    v1 = 3;                                                     // 0x005f0524: addiu $v1, $zero, 3
    a1 = *(int16_t*)((a0) + 0x520);                             // 0x005f0528: lh $a1, 0x520($a0)
    v1 = 0x10;                                                  // 0x005f052c: addiu $v1, $zero, 0x10
    if (a1 != v1) goto label_0x5f0598;                          // 0x005f0530: bne $a1, $v1, 0x5f0598
    /* nop */                                                   // 0x005f0534: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x005f0538: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4260 << 16;                                          // 0x005f053c: lui $v1, 0x4260
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f0540: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f0544: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f0548: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f0598;                          // 0x005f054c: bc1t 0x5f0598
    /* nop */                                                   // 0x005f0550: nop 
    goto label_0x5f059c;                                        // 0x005f0554: b 0x5f059c
    /* nop */                                                   // 0x005f0558: nop 
label_0x5f055c:
    if (a1 != v1) goto label_0x5f0598;                          // 0x005f055c: bne $a1, $v1, 0x5f0598
    /* nop */                                                   // 0x005f0560: nop 
    a1 = *(int16_t*)((a0) + 0x520);                             // 0x005f0564: lh $a1, 0x520($a0)
    v1 = 0x11;                                                  // 0x005f0568: addiu $v1, $zero, 0x11
    if (a1 != v1) goto label_0x5f0598;                          // 0x005f056c: bne $a1, $v1, 0x5f0598
    /* nop */                                                   // 0x005f0570: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x005f0574: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4248 << 16;                                          // 0x005f0578: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f057c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f0580: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f0584: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f0598;                          // 0x005f0588: bc1t 0x5f0598
    /* nop */                                                   // 0x005f058c: nop 
    goto label_0x5f059c;                                        // 0x005f0590: b 0x5f059c
    /* nop */                                                   // 0x005f0594: nop 
label_0x5f0598:
    v0 = 0;                                                     // 0x005f0598: move $v0, $zero
label_0x5f059c:
    return;                                                     // 0x005f059c: jr $ra
}