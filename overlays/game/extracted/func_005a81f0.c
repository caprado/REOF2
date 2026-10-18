/** @category game/entity @status complete @author caprado */
void func_005a81f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x34);                              // 0x005a81f0: lw $a1, 0x34($a0)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005a81f4: lbu $v1, 0xbb0($a0)
    a1 = *(int32_t*)((a1) + 0x828);                             // 0x005a81f8: lw $a1, 0x828($a1)
    FPU_F3 = *(float*)((a1) + 0x78);  // Load float             // 0x005a81fc: lwc1 $f3, 0x78($a1)
    if (v1 == 0) goto label_0x5a8230;                           // 0x005a8200: beqz $v1, 0x5a8230
    t0 = a1 + 0x70;                                             // 0x005a8204: addiu $t0, $a1, 0x70
    FPU_F1 = *(float*)((a0) + 0x4ec);  // Load float            // 0x005a8208: lwc1 $f1, 0x4ec($a0)
    v1 = 0x4120 << 16;                                          // 0x005a820c: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a8210: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a8214: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a8218: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5a8314;                          // 0x005a821c: bc1t 0x5a8314
    /* nop */                                                   // 0x005a8220: nop 
    *(float*)((a0) + 0x4ec) = FPU_F0;  // Store float           // 0x005a8224: swc1 $f0, 0x4ec($a0)
    goto label_0x5a8314;                                        // 0x005a8228: b 0x5a8314
    /* nop */                                                   // 0x005a822c: nop 
label_0x5a8230:
    a1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005a8230: lhu $a1, 0x1f2($a0)
    v1 = 0x67;                                                  // 0x005a8234: addiu $v1, $zero, 0x67
    if (a1 == v1) goto label_0x5a8254;                          // 0x005a8238: beq $a1, $v1, 0x5a8254
    /* nop */                                                   // 0x005a823c: nop 
    v1 = 0x65;                                                  // 0x005a8240: addiu $v1, $zero, 0x65
    if (a1 == v1) goto label_0x5a8314;                          // 0x005a8244: beq $a1, $v1, 0x5a8314
    /* nop */                                                   // 0x005a8248: nop 
    goto label_0x5a8314;                                        // 0x005a824c: b 0x5a8314
    /* nop */                                                   // 0x005a8250: nop 
label_0x5a8254:
    v1 = *(int8_t*)((a0) + 0x1f1);                              // 0x005a8254: lb $v1, 0x1f1($a0)
    v1 = v1 & 0x20;                                             // 0x005a8258: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x5a8314;                           // 0x005a825c: bnez $v1, 0x5a8314
    /* nop */                                                   // 0x005a8260: nop 
    FPU_F2 = *(float*)((a0) + 0x1e4);  // Load float            // 0x005a8264: lwc1 $f2, 0x1e4($a0)
    FPU_F0 = *(float*)((a0) + 0x1ec);  // Load float            // 0x005a8268: lwc1 $f0, 0x1ec($a0)
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005a826c: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x5a8314;                         // 0x005a8270: bc1f 0x5a8314
    /* nop */                                                   // 0x005a8274: nop 
    at = 0x31 << 16;                                            // 0x005a8278: lui $at, 0x31
    v1 = 0x4040 << 16;                                          // 0x005a827c: lui $v1, 0x4040
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x005a8280: lbu $a3, 0x37ac($at)
    a2 = 1;                                                     // 0x005a8284: addiu $a2, $zero, 1
    a1 = 2;                                                     // 0x005a8288: addiu $a1, $zero, 2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a828c: mtc1 $v1, $f0
    if (a3 == 0) a2 = a1;                                       // 0x005a8290: movz $a2, $a1, $a3
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005a8294: mtc1 $a2, $f1
    /* nop */                                                   // 0x005a8298: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a829c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a82a0: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005a82a4: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5a82b4;                         // 0x005a82a8: bc1f 0x5a82b4
    /* nop */                                                   // 0x005a82ac: nop 
    *(float*)((a0) + 0xcec) = FPU_F3;  // Store float           // 0x005a82b0: swc1 $f3, 0xcec($a0)
label_0x5a82b4:
    v1 = *(int8_t*)((a0) + 0x1f1);                              // 0x005a82b4: lb $v1, 0x1f1($a0)
    v1 = v1 & 2;                                                // 0x005a82b8: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x5a8314;                           // 0x005a82bc: bnez $v1, 0x5a8314
    /* nop */                                                   // 0x005a82c0: nop 
    FPU_F2 = *(float*)((a0) + 0xcec);  // Load float            // 0x005a82c4: lwc1 $f2, 0xcec($a0)
    v1 = 0x4120 << 16;                                          // 0x005a82c8: lui $v1, 0x4120
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x005a82cc: lwc1 $f1, 8($t0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a82d0: mtc1 $v1, $f0
    FPU_F3 = FPU_F3 - FPU_F2;                                   // 0x005a82d4: sub.s $f3, $f3, $f2
    *(float*)((a0) + 0xcec) = FPU_F1;  // Store float           // 0x005a82d8: swc1 $f1, 0xcec($a0)
    *(uint32_t*)((t0) + 8) = 0;                                 // 0x005a82dc: sw $zero, 8($t0)
    FPU_F1 = *(float*)((a0) + 0x4ec);  // Load float            // 0x005a82e0: lwc1 $f1, 0x4ec($a0)
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x005a82e4: add.s $f1, $f1, $f3
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a82e8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5a82f8;                          // 0x005a82ec: bc1t 0x5a82f8
    *(float*)((a0) + 0x4ec) = FPU_F1;  // Store float           // 0x005a82f0: swc1 $f1, 0x4ec($a0)
    *(float*)((a0) + 0x4ec) = FPU_F0;  // Store float           // 0x005a82f4: swc1 $f0, 0x4ec($a0)
label_0x5a82f8:
    FPU_F1 = *(float*)((a0) + 0x4ec);  // Load float            // 0x005a82f8: lwc1 $f1, 0x4ec($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a82fc: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a8300: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a8304: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5a8314;                         // 0x005a8308: bc1f 0x5a8314
    /* nop */                                                   // 0x005a830c: nop 
    *(float*)((a0) + 0x4ec) = FPU_F0;  // Store float           // 0x005a8310: swc1 $f0, 0x4ec($a0)
label_0x5a8314:
    return;                                                     // 0x005a8314: jr $ra
}