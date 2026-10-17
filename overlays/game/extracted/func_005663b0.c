void func_005663b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005663b0: addiu $sp, $sp, -0x50
    v1 = 0x76;                                                  // 0x005663b4: addiu $v1, $zero, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005663b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005663bc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005663c0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005663c4: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005663c8: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x36);                             // 0x005663cc: lhu $a0, 0x36($a0)
    if (a0 == v1) goto label_0x56659c;                          // 0x005663d0: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x005663d4: nop 
    v1 = 0x2cf5;                                                // 0x005663d8: addiu $v1, $zero, 0x2cf5
    if (a0 == v1) goto label_0x56659c;                          // 0x005663dc: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x005663e0: nop 
    v1 = 0x2b2c;                                                // 0x005663e4: addiu $v1, $zero, 0x2b2c
    if (a0 == v1) goto label_0x56659c;                          // 0x005663e8: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x005663ec: nop 
    v1 = 0x2b2b;                                                // 0x005663f0: addiu $v1, $zero, 0x2b2b
    if (a0 == v1) goto label_0x56659c;                          // 0x005663f4: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x005663f8: nop 
    v1 = 0x2b2a;                                                // 0x005663fc: addiu $v1, $zero, 0x2b2a
    if (a0 == v1) goto label_0x56659c;                          // 0x00566400: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x00566404: nop 
    v1 = 0x299c;                                                // 0x00566408: addiu $v1, $zero, 0x299c
    if (a0 == v1) goto label_0x56659c;                          // 0x0056640c: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x00566410: nop 
    v1 = 0x299b;                                                // 0x00566414: addiu $v1, $zero, 0x299b
    if (a0 == v1) goto label_0x56659c;                          // 0x00566418: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x0056641c: nop 
    v1 = 0x299a;                                                // 0x00566420: addiu $v1, $zero, 0x299a
    if (a0 == v1) goto label_0x56659c;                          // 0x00566424: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x00566428: nop 
    v1 = 0x12d;                                                 // 0x0056642c: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x56659c;                          // 0x00566430: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x00566434: nop 
    v1 = 0x12e;                                                 // 0x00566438: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x56659c;                          // 0x0056643c: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x00566440: nop 
    v1 = 0x12c;                                                 // 0x00566444: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x56659c;                          // 0x00566448: beq $a0, $v1, 0x56659c
    /* nop */                                                   // 0x0056644c: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00566450: lbu $v1, 8($s0)
    a0 = 1;                                                     // 0x00566454: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x566560;                          // 0x00566458: beq $v1, $a0, 0x566560
    /* nop */                                                   // 0x0056645c: nop 
    if (v1 == 0) goto label_0x566470;                           // 0x00566460: beqz $v1, 0x566470
    /* nop */                                                   // 0x00566464: nop 
    goto label_0x5665a0;                                        // 0x00566468: b 0x5665a0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056646c: ld $ra, 0x30($sp)
label_0x566470:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00566470: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00566474: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00566478: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0056647c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00566480: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x56659c;                           // 0x00566484: bgez $v1, 0x56659c
    /* nop */                                                   // 0x00566488: nop 
    v0 = *(int32_t*)((s0) + 0x23c);                             // 0x0056648c: lw $v0, 0x23c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00566490: mtc1 $zero, $f0
    v0 = v0 | 0x1000;                                           // 0x00566494: ori $v0, $v0, 0x1000
    *(uint32_t*)((s0) + 0x23c) = v0;                            // 0x00566498: sw $v0, 0x23c($s0)
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0056649c: sb $a0, 8($s0)
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x005664a0: sh $zero, 0xe($s0)
    FPU_F1 = *(float*)((s0) + 0x218);  // Load float            // 0x005664a4: lwc1 $f1, 0x218($s0)
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005664a8: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x56654c;                          // 0x005664ac: bc1t 0x56654c
    /* nop */                                                   // 0x005664b0: nop 
    s1 = *(int16_t*)((s0) + 0x220);                             // 0x005664b4: lh $s1, 0x220($s0)
    if (s1 == 0) goto label_0x566550;                           // 0x005664b8: beqz $s1, 0x566550
    a0 = s0 + 0x200;                                            // 0x005664bc: addiu $a0, $s0, 0x200
    func_00343100();  // 343100                                 // 0x005664c0: jal 0x343100
    a0 = *(int16_t*)((s0) + 0x21e);                             // 0x005664c4: lh $a0, 0x21e($s0)
    a0 = s1;                                                    // 0x005664c8: move $a0, $s1
    func_00343100();  // 343100                                 // 0x005664cc: jal 0x343100
    FPU_F20 = FPU_F0;                                           // 0x005664d0: mov.s $f20, $f0
    FPU_F2 = FPU_F20 * FPU_F0;                                  // 0x005664d4: mul.s $f2, $f20, $f0
    FPU_F1 = *(float*)((s0) + 0x218);  // Load float            // 0x005664d8: lwc1 $f1, 0x218($s0)
    FPU_F0 = *(float*)((s0) + 0x200);  // Load float            // 0x005664dc: lwc1 $f0, 0x200($s0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005664e0: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005664e4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x005664e8: swc1 $f0, 0x40($sp)
    func_003430c0();  // 3430c0                                 // 0x005664ec: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x220);                             // 0x005664f0: lh $a0, 0x220($s0)
    FPU_F2 = *(float*)((s0) + 0x218);  // Load float            // 0x005664f4: lwc1 $f2, 0x218($s0)
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x005664f8: lwc1 $f1, 0x204($s0)
    FPU_F2 = -FPU_F2;                                           // 0x005664fc: neg.s $f2, $f2
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00566500: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00566504: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00566508: swc1 $f0, 0x44($sp)
    func_003430c0();  // 3430c0                                 // 0x0056650c: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x21e);                             // 0x00566510: lh $a0, 0x21e($s0)
    a0 = *(int16_t*)((s0) + 0x220);                             // 0x00566514: lh $a0, 0x220($s0)
    func_00343100();  // 343100                                 // 0x00566518: jal 0x343100
    FPU_F20 = FPU_F0;                                           // 0x0056651c: mov.s $f20, $f0
    FPU_F2 = FPU_F20 * FPU_F0;                                  // 0x00566520: mul.s $f2, $f20, $f0
    a1 = s0 + 0x12;                                             // 0x00566524: addiu $a1, $s0, 0x12
    a0 = sp + 0x40;                                             // 0x00566528: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0x218);  // Load float            // 0x0056652c: lwc1 $f1, 0x218($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x00566530: lwc1 $f0, 0x208($s0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00566534: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00566538: add.s $f0, $f0, $f1
    func_005afca0();  // 5afca0                                 // 0x0056653c: jal 0x5afca0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00566540: swc1 $f0, 0x48($sp)
    goto label_0x56659c;                                        // 0x00566544: b 0x56659c
    /* nop */                                                   // 0x00566548: nop 
label_0x56654c:
    a0 = s0 + 0x200;                                            // 0x0056654c: addiu $a0, $s0, 0x200
label_0x566550:
    func_005afca0();  // 5afca0                                 // 0x00566550: jal 0x5afca0
    a1 = s0 + 0x12;                                             // 0x00566554: addiu $a1, $s0, 0x12
    goto label_0x56659c;                                        // 0x00566558: b 0x56659c
    /* nop */                                                   // 0x0056655c: nop 
label_0x566560:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00566560: lh $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x00566564: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00566568: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0056656c: lh $v1, 0xe($s0)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x00566570: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x56659c;                           // 0x00566574: bnez $v1, 0x56659c
    /* nop */                                                   // 0x00566578: nop 
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x0056657c: lw $a0, 0x23c($s0)
    v1 = -0x1001;                                               // 0x00566580: addiu $v1, $zero, -0x1001
    v1 = a0 & v1;                                               // 0x00566584: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x23c) = v1;                            // 0x00566588: sw $v1, 0x23c($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0056658c: lh $v1, 0x12($s0)
    v1 = v1 & 0xfff;                                            // 0x00566590: andi $v1, $v1, 0xfff
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00566594: sh $v1, 0xe($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00566598: sb $zero, 8($s0)
label_0x56659c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056659c: ld $ra, 0x30($sp)
label_0x5665a0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005665a0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005665a4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005665a8: lq $s0, 0x10($sp)
    return;                                                     // 0x005665ac: jr $ra
    sp = sp + 0x50;                                             // 0x005665b0: addiu $sp, $sp, 0x50
}