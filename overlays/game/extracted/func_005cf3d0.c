void func_005cf3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cf3d0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005cf3d4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cf3d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cf3dc: sq $s0, 0($sp)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf3e0: lb $v1, 0x12a1($at)
    s0 = 0x49 << 16;                                            // 0x005cf3e4: lui $s0, 0x49
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005cf3e8: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5cf5c0;                           // 0x005cf3ec: beqz $at, 0x5cf5c0
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005cf3f0: addiu $s0, $s0, 0x12a0
    a0 = 0x75 << 16;                                            // 0x005cf3f4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005cf3f8: sll $v1, $v1, 2
    a0 = 0x007523c0;  // a0 + 0x23c0                            // 0x005cf3fc: addiu $a0, $a0, 0x23c0
    v1 = v1 + a0;                                               // 0x005cf400: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005cf404: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cf408: jr $v1
    /* nop */                                                   // 0x005cf40c: nop 
    func_001b4550();  // 1b4550                                 // 0x005cf410: jal 0x1b4550
    /* nop */                                                   // 0x005cf414: nop 
    func_00692c70();  // 692c70                                 // 0x005cf418: jal 0x692c70
    /* nop */                                                   // 0x005cf41c: nop 
    a0 = 0x20;                                                  // 0x005cf420: addiu $a0, $zero, 0x20
    func_001bad30();  // 1bad30                                 // 0x005cf424: jal 0x1bad30
    a1 = 0xff00 << 16;                                          // 0x005cf428: lui $a1, 0xff00
    v0 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf42c: lb $v0, 1($s0)
    a0 = 0;                                                     // 0x005cf430: move $a0, $zero
    a1 = 0;                                                     // 0x005cf434: move $a1, $zero
    a2 = 0xa;                                                   // 0x005cf438: addiu $a2, $zero, 0xa
    v0 = v0 + 1;                                                // 0x005cf43c: addiu $v0, $v0, 1
    func_001addd0();  // 1addd0                                 // 0x005cf440: jal 0x1addd0
    g_004912a1 = v0;  // Global at 0x004912a1                   // 0x005cf444: sb $v0, 1($s0)
    a0 = 0;                                                     // 0x005cf448: move $a0, $zero
    a1 = 0;                                                     // 0x005cf44c: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005cf450: jal 0x1addd0
    a2 = 0xa;                                                   // 0x005cf454: addiu $a2, $zero, 0xa
    func_001bb080();  // 1bb080                                 // 0x005cf458: jal 0x1bb080
    /* nop */                                                   // 0x005cf45c: nop 
    if (v0 == 0) goto label_0x5cf5c0;                           // 0x005cf460: beqz $v0, 0x5cf5c0
    /* nop */                                                   // 0x005cf464: nop 
    func_001aeef0();  // 1aeef0                                 // 0x005cf468: jal 0x1aeef0
    a0 = 0;                                                     // 0x005cf46c: move $a0, $zero
    a0 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf470: lb $a0, 1($s0)
    v1 = 1;                                                     // 0x005cf474: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x005cf478: lui $at, 0x31
    a0 = a0 + 1;                                                // 0x005cf47c: addiu $a0, $a0, 1
    g_004912a1 = a0;  // Global at 0x004912a1                   // 0x005cf480: sb $a0, 1($s0)
    goto label_0x5cf5c0;                                        // 0x005cf484: b 0x5cf5c0
    g_003137b2 = v1;  // Global at 0x003137b2                   // 0x005cf488: sb $v1, 0x37b2($at)
    func_001ad8f0();  // 1ad8f0                                 // 0x005cf48c: jal 0x1ad8f0
    a0 = 0;                                                     // 0x005cf490: move $a0, $zero
    func_001ad8f0();  // 1ad8f0                                 // 0x005cf494: jal 0x1ad8f0
    a0 = 0;                                                     // 0x005cf498: move $a0, $zero
    func_001ac990();  // 1ac990                                 // 0x005cf49c: jal 0x1ac990
    /* nop */                                                   // 0x005cf4a0: nop 
    func_001b90e0();  // 1b90e0                                 // 0x005cf4a4: jal 0x1b90e0
    /* nop */                                                   // 0x005cf4a8: nop 
    func_001b82a0();  // 1b82a0                                 // 0x005cf4ac: jal 0x1b82a0
    a0 = 0;                                                     // 0x005cf4b0: move $a0, $zero
    func_005bf400();  // 5bf400                                 // 0x005cf4b4: jal 0x5bf400
    /* nop */                                                   // 0x005cf4b8: nop 
    at = 0x31 << 16;                                            // 0x005cf4bc: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x005cf4c0: lui $v1, 0x49
    a1 = g_003137c0;  // Global at 0x003137c0                   // 0x005cf4c4: lhu $a1, 0x37c0($at)
    v1 = 0x00490110;  // v1 + 0x110                             // 0x005cf4c8: addiu $v1, $v1, 0x110
    at = 0x31 << 16;                                            // 0x005cf4cc: lui $at, 0x31
    a0 = g_003137c2;  // Global at 0x003137c2                   // 0x005cf4d0: lhu $a0, 0x37c2($at)
    at = 0x31 << 16;                                            // 0x005cf4d4: lui $at, 0x31
    v1 = v1 + a0;                                               // 0x005cf4d8: addu $v1, $v1, $a0
    g_003137ba = a1;  // Global at 0x003137ba                   // 0x005cf4dc: sh $a1, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005cf4e0: lui $at, 0x31
    g_003137bc = a0;  // Global at 0x003137bc                   // 0x005cf4e4: sh $a0, 0x37bc($at)
    v1 = *(uint8_t*)(v1);                                       // 0x005cf4e8: lbu $v1, 0($v1)
    at = 0x31 << 16;                                            // 0x005cf4ec: lui $at, 0x31
    g_003137be = v1;  // Global at 0x003137be                   // 0x005cf4f0: sh $v1, 0x37be($at)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf4f4: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf4f8: addiu $v1, $v1, 1
    goto label_0x5cf5c0;                                        // 0x005cf4fc: b 0x5cf5c0
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf500: sb $v1, 1($s0)
    at = 0x31 << 16;                                            // 0x005cf504: lui $at, 0x31
    a1 = 0;                                                     // 0x005cf508: move $a1, $zero
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005cf50c: lbu $a0, 0x37bc($at)
    a2 = 0;                                                     // 0x005cf510: move $a2, $zero
    func_006bb550();  // 6bb550                                 // 0x005cf514: jal 0x6bb550
    a3 = 1;                                                     // 0x005cf518: addiu $a3, $zero, 1
    func_005a88f0();  // 5a88f0                                 // 0x005cf51c: jal 0x5a88f0
    /* nop */                                                   // 0x005cf520: nop 
    func_005bf1d0();  // 5bf1d0                                 // 0x005cf524: jal 0x5bf1d0
    /* nop */                                                   // 0x005cf528: nop 
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf52c: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf530: addiu $v1, $v1, 1
    goto label_0x5cf5c0;                                        // 0x005cf534: b 0x5cf5c0
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf538: sb $v1, 1($s0)
    func_005bf280();  // 5bf280                                 // 0x005cf53c: jal 0x5bf280
    /* nop */                                                   // 0x005cf540: nop 
    func_00348800();  // 348800                                 // 0x005cf544: jal 0x348800
    /* nop */                                                   // 0x005cf548: nop 
    func_0018db10();  // 18db10                                 // 0x005cf54c: jal 0x18db10
    /* nop */                                                   // 0x005cf550: nop 
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf554: lb $v1, 1($s0)
    at = 0x31 << 16;                                            // 0x005cf558: lui $at, 0x31
    v1 = v1 + 1;                                                // 0x005cf55c: addiu $v1, $v1, 1
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf560: sb $v1, 1($s0)
    goto label_0x5cf5c0;                                        // 0x005cf564: b 0x5cf5c0
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005cf568: sb $zero, 0x37b2($at)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf56c: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf570: addiu $v1, $v1, 1
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf574: sb $v1, 1($s0)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf578: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf57c: addiu $v1, $v1, 1
    goto label_0x5cf5c0;                                        // 0x005cf580: b 0x5cf5c0
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf584: sb $v1, 1($s0)
    func_001b82a0();  // 1b82a0                                 // 0x005cf588: jal 0x1b82a0
    a0 = 1;                                                     // 0x005cf58c: addiu $a0, $zero, 1
    a0 = 0x78;                                                  // 0x005cf590: addiu $a0, $zero, 0x78
    func_001badc0();  // 1badc0                                 // 0x005cf594: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005cf598: lui $a1, 0xff00
    func_005cfa60();  // 5cfa60                                 // 0x005cf59c: jal 0x5cfa60
    a0 = 2;                                                     // 0x005cf5a0: addiu $a0, $zero, 2
    at = 0x31 << 16;                                            // 0x005cf5a4: lui $at, 0x31
    func_00344bc0();  // 344bc0                                 // 0x005cf5a8: jal 0x344bc0
    g_003137b8 = 0;  // Global at 0x003137b8                    // 0x005cf5ac: sb $zero, 0x37b8($at)
    func_006bb2d0();  // 6bb2d0                                 // 0x005cf5b0: jal 0x6bb2d0
    /* nop */                                                   // 0x005cf5b4: nop 
    func_001b3830();  // 1b3830                                 // 0x005cf5b8: jal 0x1b3830
    /* nop */                                                   // 0x005cf5bc: nop 
label_0x5cf5c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cf5c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf5c4: lq $s0, 0($sp)
    return;                                                     // 0x005cf5c8: jr $ra
    sp = sp + 0x20;                                             // 0x005cf5cc: addiu $sp, $sp, 0x20
}