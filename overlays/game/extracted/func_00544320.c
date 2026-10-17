void func_00544320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00544320: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00544324: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544328: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054432c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00544330: move $s1, $a0
    v0 = *(int32_t*)((a0) + 0x118c);                            // 0x00544334: lw $v0, 0x118c($a0)
    v0 = v0 & 1;                                                // 0x00544338: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5443ac;                           // 0x0054433c: beqz $v0, 0x5443ac
    s0 = s1 + 0x70;                                             // 0x00544340: addiu $s0, $s1, 0x70
    a2 = *(int32_t*)((s1) + 0x117c);                            // 0x00544344: lw $a2, 0x117c($s1)
    v1 = 0x64;                                                  // 0x00544348: addiu $v1, $zero, 0x64
    a0 = *(int32_t*)(s0);                                       // 0x0054434c: lw $a0, 0($s0)
    v0 = 0x49 << 16;                                            // 0x00544350: lui $v0, 0x49
    v0 = 0x004913d4;  // v0 + 0x13d4                            // 0x00544354: addiu $v0, $v0, 0x13d4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00544358: mtc1 $zero, $f12
    lo = (unsigned)a2 / (unsigned)v1; hi = (unsigned)a2 % (unsigned)v1;  // 0x0054435c: divu $zero, $a2, $v1
    a0 = *(int32_t*)(a0);                                       // 0x00544360: lw $a0, 0($a0)
    /* nop */                                                   // 0x00544364: nop 
    a3 = hi;                                                    // 0x00544368: mfhi $a3
    lo = (unsigned)a2 / (unsigned)v1; hi = (unsigned)a2 % (unsigned)v1;  // 0x0054436c: divu $zero, $a2, $v1
    /* nop */                                                   // 0x00544370: nop 
    /* nop */                                                   // 0x00544374: nop 
    a2 = lo;                                                    // 0x00544378: mflo $a2
    v1 = a2 << 2;                                               // 0x0054437c: sll $v1, $a2, 2
    a2 = v1 + a2;                                               // 0x00544380: addu $a2, $v1, $a2
    v1 = a2 << 2;                                               // 0x00544384: sll $v1, $a2, 2
    v1 = a2 + v1;                                               // 0x00544388: addu $v1, $a2, $v1
    v1 = v1 << 3;                                               // 0x0054438c: sll $v1, $v1, 3
    v1 = a3 + v1;                                               // 0x00544390: addu $v1, $a3, $v1
    v1 = v1 << 1;                                               // 0x00544394: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00544398: addu $v0, $v0, $v1
    a2 = *(uint16_t*)(v0);                                      // 0x0054439c: lhu $a2, 0($v0)
    func_0055f010();  // 55f010                                 // 0x005443a0: jal 0x55f010
    a1 = s1 + 0x1150;                                           // 0x005443a4: addiu $a1, $s1, 0x1150
    *(uint8_t*)((s1) + 5) = 0;                                  // 0x005443a8: sb $zero, 5($s1)
label_0x5443ac:
    v0 = *(int32_t*)((s1) + 0x118c);                            // 0x005443ac: lw $v0, 0x118c($s1)
    a0 = s1;                                                    // 0x005443b0: move $a0, $s1
    v0 = v0 ^ 2;                                                // 0x005443b4: xori $v0, $v0, 2
    func_005444a0();  // 5444a0                                 // 0x005443b8: jal 0x5444a0
    *(uint32_t*)((s1) + 0x118c) = v0;                           // 0x005443bc: sw $v0, 0x118c($s1)
    a0 = sp + 0x30;                                             // 0x005443c0: addiu $a0, $sp, 0x30
    func_001912b0();  // 1912b0                                 // 0x005443c4: jal 0x1912b0
    a1 = s1 + 0x30;                                             // 0x005443c8: addiu $a1, $s1, 0x30
    a0 = *(int16_t*)((s1) + 0x18);                              // 0x005443cc: lh $a0, 0x18($s1)
    a1 = *(int16_t*)((s1) + 0x1a);                              // 0x005443d0: lh $a1, 0x1a($s1)
    a2 = *(int16_t*)((s1) + 0x1c);                              // 0x005443d4: lh $a2, 0x1c($s1)
    func_00343210();  // 343210                                 // 0x005443d8: jal 0x343210
    a3 = sp + 0x30;                                             // 0x005443dc: addiu $a3, $sp, 0x30
    FPU_F12 = *(float*)((s1) + 0x20);  // Load float            // 0x005443e0: lwc1 $f12, 0x20($s1)
    FPU_F13 = *(float*)((s1) + 0x24);  // Load float            // 0x005443e4: lwc1 $f13, 0x24($s1)
    FPU_F14 = *(float*)((s1) + 0x28);  // Load float            // 0x005443e8: lwc1 $f14, 0x28($s1)
    func_0018fe20();  // 18fe20                                 // 0x005443ec: jal 0x18fe20
    a0 = sp + 0x30;                                             // 0x005443f0: addiu $a0, $sp, 0x30
    v1 = *(int32_t*)((s1) + 0x118c);                            // 0x005443f4: lw $v1, 0x118c($s1)
    v0 = v1 & 4;                                                // 0x005443f8: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x544408;                           // 0x005443fc: beqz $v0, 0x544408
    v0 = v1 ^ 4;                                                // 0x00544400: xori $v0, $v1, 4
    *(uint32_t*)((s1) + 0x118c) = v0;                           // 0x00544404: sw $v0, 0x118c($s1)
label_0x544408:
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x00544408: lbu $v0, 5($s1)
    a0 = 1;                                                     // 0x0054440c: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x544444;                          // 0x00544410: beq $v0, $a0, 0x544444
    /* nop */                                                   // 0x00544414: nop 
    if (v0 == 0) goto label_0x544428;                           // 0x00544418: beqz $v0, 0x544428
    /* nop */                                                   // 0x0054441c: nop 
    goto label_0x544478;                                        // 0x00544420: b 0x544478
    v0 = *(int32_t*)(s0);                                       // 0x00544424: lw $v0, 0($s0)
label_0x544428:
    v1 = *(int32_t*)((s1) + 0x118c);                            // 0x00544428: lw $v1, 0x118c($s1)
    v0 = v1 & 1;                                                // 0x0054442c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x544474;                           // 0x00544430: beqz $v0, 0x544474
    v0 = v1 ^ 1;                                                // 0x00544434: xori $v0, $v1, 1
    *(uint32_t*)((s1) + 0x118c) = v0;                           // 0x00544438: sw $v0, 0x118c($s1)
    goto label_0x544474;                                        // 0x0054443c: b 0x544474
    *(uint8_t*)((s1) + 5) = a0;                                 // 0x00544440: sb $a0, 5($s1)
label_0x544444:
    v1 = *(int32_t*)(s0);                                       // 0x00544444: lw $v1, 0($s0)
    v0 = 0x3f00 << 16;                                          // 0x00544448: lui $v0, 0x3f00
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054444c: mtc1 $v0, $f12
    a0 = *(int32_t*)(v1);                                       // 0x00544450: lw $a0, 0($v1)
    func_0055f0a0();  // 55f0a0                                 // 0x00544454: jal 0x55f0a0
    a1 = s1 + 0x1150;                                           // 0x00544458: addiu $a1, $s1, 0x1150
    v1 = (int64_t)v0 << 0x38;                                   // 0x0054445c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00544460: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x00544464: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x544474;                          // 0x00544468: bne $v1, $v0, 0x544474
    /* nop */                                                   // 0x0054446c: nop 
    *(uint8_t*)((s1) + 5) = 0;                                  // 0x00544470: sb $zero, 5($s1)
label_0x544474:
    v0 = *(int32_t*)(s0);                                       // 0x00544474: lw $v0, 0($s0)
label_0x544478:
    a0 = *(int32_t*)(v0);                                       // 0x00544478: lw $a0, 0($v0)
    func_001930d0();  // 1930d0                                 // 0x0054447c: jal 0x1930d0
    a1 = sp + 0x30;                                             // 0x00544480: addiu $a1, $sp, 0x30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00544484: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00544488: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054448c: lq $s0, 0($sp)
    return;                                                     // 0x00544490: jr $ra
    sp = sp + 0x70;                                             // 0x00544494: addiu $sp, $sp, 0x70
}