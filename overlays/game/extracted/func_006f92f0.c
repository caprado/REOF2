void func_006f92f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006f92f0: lui $at, 0x49
    a1 = g_0048fe80;  // Global at 0x0048fe80                   // 0x006f92f4: lw $a1, -0x180($at)
    v1 = a1 & 0x10;                                             // 0x006f92f8: andi $v1, $a1, 0x10
    if (v1 != 0) goto label_0x6f9344;                           // 0x006f92fc: bnez $v1, 0x6f9344
    v1 = 0x189c;                                                // 0x006f9300: addiu $v1, $zero, 0x189c
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f9304: mtc1 $v1, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x006f9308: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f930c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f9310: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f9328;                          // 0x006f9314: bc1t 0x6f9328
    /* nop */                                                   // 0x006f9318: nop 
    v1 = a1 | 0x10;                                             // 0x006f931c: ori $v1, $a1, 0x10
    at = 0x49 << 16;                                            // 0x006f9320: lui $at, 0x49
    g_0048fe80 = v1;  // Global at 0x0048fe80                   // 0x006f9324: sw $v1, -0x180($at)
label_0x6f9328:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9328: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006f932c: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006f9330: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6f9378;                           // 0x006f9334: beqz $v1, 0x6f9378
    /* nop */                                                   // 0x006f9338: nop 
    goto label_0x6f9378;                                        // 0x006f933c: b 0x6f9378
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f9340: sb $zero, 0xfd3($a0)
label_0x6f9344:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9344: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006f9348: lui $v1, 0x800
    a1 = a1 | 0x4000;                                           // 0x006f934c: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x006f9350: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9354: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006f9358: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6f9378;                           // 0x006f935c: beqz $v1, 0x6f9378
    a1 = 1;                                                     // 0x006f9360: addiu $a1, $zero, 1
    v1 = 0xad;                                                  // 0x006f9364: addiu $v1, $zero, 0xad
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006f9368: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f936c: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f9370: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f9374: sb $zero, 0xb($a0)
label_0x6f9378:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9378: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006f937c: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006f9380: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6f93b8;                           // 0x006f9384: bnez $v1, 0x6f93b8
    /* nop */                                                   // 0x006f9388: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f938c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6f93ac;                           // 0x006f9390: beqz $v1, 0x6f93ac
    /* nop */                                                   // 0x006f9394: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f9398: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f939c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f93a0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f93a4: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f93a8: sb $zero, 0xfd4($a0)
label_0x6f93ac:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f93ac: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006f93b0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006f93b4: sb $v1, 1($a0)
label_0x6f93b8:
    return;                                                     // 0x006f93b8: jr $ra
}