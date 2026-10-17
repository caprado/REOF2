void func_00573490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00573490: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00573494: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5734a8;                          // 0x00573498: beq $a0, $v1, 0x5734a8
    *(uint64_t*)(sp) = ra;                                      // 0x0057349c: sd $ra, 0($sp)
    goto label_0x573578;                                        // 0x005734a0: b 0x573578
    ra = *(int64_t*)(sp);                                       // 0x005734a4: ld $ra, 0($sp)
label_0x5734a8:
    a0 = 2;                                                     // 0x005734a8: addiu $a0, $zero, 2
    func_00577410();  // 577410                                 // 0x005734ac: jal 0x577410
    a1 = 0;                                                     // 0x005734b0: move $a1, $zero
    if (v0 == 0) goto label_0x573574;                           // 0x005734b4: beqz $v0, 0x573574
    a3 = 1;                                                     // 0x005734b8: addiu $a3, $zero, 1
    a1 = 0x57 << 16;                                            // 0x005734bc: lui $a1, 0x57
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x005734c0: sb $a3, 1($v0)
    v1 = 0x57 << 16;                                            // 0x005734c4: lui $v1, 0x57
    a1 = 0x00573580;  // a1 + 0x3580                            // 0x005734c8: addiu $a1, $a1, 0x3580
    *(uint8_t*)(v0) = a3;                                       // 0x005734cc: sb $a3, 0($v0)
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x005734d0: sw $a1, 0x14($v0)
    v1 = 0x00573600;  // v1 + 0x3600                            // 0x005734d4: addiu $v1, $v1, 0x3600
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005734d8: sw $v1, 0x18($v0)
    a0 = 0x1ac;                                                 // 0x005734dc: addiu $a0, $zero, 0x1ac
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005734e0: lw $a2, -0x5d94($gp)
    a1 = 0x280;                                                 // 0x005734e4: addiu $a1, $zero, 0x280
    v1 = 0x41a0 << 16;                                          // 0x005734e8: lui $v1, 0x41a0
    at = 7 << 16;                                               // 0x005734ec: lui $at, 7
    a2 = *(int16_t*)((a2) + 0x1e);                              // 0x005734f0: lh $a2, 0x1e($a2)
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005734f4: mtc1 $a2, $f0
    /* nop */                                                   // 0x005734f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005734fc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x00573500: swc1 $f0, 0x34($v0)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573504: lw $a2, -0x5d94($gp)
    a2 = *(int16_t*)((a2) + 0x1c);                              // 0x00573508: lh $a2, 0x1c($a2)
    a0 = a0 - a2;                                               // 0x0057350c: subu $a0, $a0, $a2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00573510: mtc1 $a0, $f0
    /* nop */                                                   // 0x00573514: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00573518: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x0057351c: swc1 $f0, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00573520: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00573524: sw $zero, 0x50($v0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573528: lw $a0, -0x5d94($gp)
    a2 = *(int16_t*)((a0) + 0x1e);                              // 0x0057352c: lh $a2, 0x1e($a0)
    a0 = *(int16_t*)((a0) + 0x20);                              // 0x00573530: lh $a0, 0x20($a0)
    a1 = a1 - a2;                                               // 0x00573534: subu $a1, $a1, $a2
    a0 = a1 - a0;                                               // 0x00573538: subu $a0, $a1, $a0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057353c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00573540: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00573544: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x00573548: swc1 $f0, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = v1;                             // 0x0057354c: sw $v1, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x00573550: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x00573554: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x00573558: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x0057355c: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00573560: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x00573564: sh $zero, 0x10($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573568: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0057356c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717e) = a3;                           // 0x00573570: sb $a3, -0x717e($at)
label_0x573574:
    ra = *(int64_t*)(sp);                                       // 0x00573574: ld $ra, 0($sp)
label_0x573578:
    return;                                                     // 0x00573578: jr $ra
    sp = sp + 0x10;                                             // 0x0057357c: addiu $sp, $sp, 0x10
}