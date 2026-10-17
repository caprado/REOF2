void func_00577350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00577350: addiu $sp, $sp, -0x30
    v1 = 0x39;                                                  // 0x00577354: addiu $v1, $zero, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00577358: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057735c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00577360: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00577364: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00577368: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5774c0;                          // 0x0057736c: beq $a0, $v1, 0x5774c0
    FPU_F20 = FPU_F12;                                          // 0x00577370: mov.s $f20, $f12
    v1 = 7;                                                     // 0x00577374: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5774c4;                          // 0x00577378: beq $a0, $v1, 0x5774c4
    a1 = s0;                                                    // 0x0057737c: move $a1, $s0
    v1 = 0x38;                                                  // 0x00577380: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x5774a0;                          // 0x00577384: beq $a0, $v1, 0x5774a0
    a1 = s0;                                                    // 0x00577388: move $a1, $s0
    v1 = 6;                                                     // 0x0057738c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5774a0;                          // 0x00577390: beq $a0, $v1, 0x5774a0
    v1 = 0x35;                                                  // 0x00577394: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x577480;                          // 0x00577398: beq $a0, $v1, 0x577480
    a1 = s0;                                                    // 0x0057739c: move $a1, $s0
    v1 = 3;                                                     // 0x005773a0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x577480;                          // 0x005773a4: beq $a0, $v1, 0x577480
    v1 = 0x34;                                                  // 0x005773a8: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x577460;                          // 0x005773ac: beq $a0, $v1, 0x577460
    a1 = s0;                                                    // 0x005773b0: move $a1, $s0
    v1 = 2;                                                     // 0x005773b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577460;                          // 0x005773b8: beq $a0, $v1, 0x577460
    v1 = 0x3a;                                                  // 0x005773bc: addiu $v1, $zero, 0x3a
    if (a0 == v1) goto label_0x577428;                          // 0x005773c0: beq $a0, $v1, 0x577428
    /* nop */                                                   // 0x005773c4: nop 
    v1 = 8;                                                     // 0x005773c8: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x577428;                          // 0x005773cc: beq $a0, $v1, 0x577428
    v1 = 0x36;                                                  // 0x005773d0: addiu $v1, $zero, 0x36
    if (a0 == v1) goto label_0x5773f0;                          // 0x005773d4: beq $a0, $v1, 0x5773f0
    /* nop */                                                   // 0x005773d8: nop 
    v1 = 4;                                                     // 0x005773dc: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5773f0;                          // 0x005773e0: beq $a0, $v1, 0x5773f0
    /* nop */                                                   // 0x005773e4: nop 
    goto label_0x5774e0;                                        // 0x005773e8: b 0x5774e0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005773ec: ld $ra, 0x20($sp)
label_0x5773f0:
    a0 = 0;                                                     // 0x005773f0: move $a0, $zero
    a1 = s0;                                                    // 0x005773f4: move $a1, $s0
    a2 = 2;                                                     // 0x005773f8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005773fc: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00577400: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00577404: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577408: move $a1, $s0
    a0 = 0xa;                                                   // 0x0057740c: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x00577410: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577414: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00577418: jal 0x56b030
    a3 = 0x7a;                                                  // 0x0057741c: addiu $a3, $zero, 0x7a
    goto label_0x5774dc;                                        // 0x00577420: b 0x5774dc
    /* nop */                                                   // 0x00577424: nop 
label_0x577428:
    a0 = 0x2e;                                                  // 0x00577428: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0057742c: move $a1, $s0
    a2 = 2;                                                     // 0x00577430: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00577434: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00577438: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057743c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577440: move $a1, $s0
    a0 = 0x28;                                                  // 0x00577444: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00577448: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057744c: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00577450: jal 0x56b030
    a3 = 0x7b;                                                  // 0x00577454: addiu $a3, $zero, 0x7b
    goto label_0x5774dc;                                        // 0x00577458: b 0x5774dc
    /* nop */                                                   // 0x0057745c: nop 
label_0x577460:
    a0 = 0x1a;                                                  // 0x00577460: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00577464: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577468: move $a2, $zero
    a3 = 0x10;                                                  // 0x0057746c: addiu $a3, $zero, 0x10
    func_0056b150();  // 56b150                                 // 0x00577470: jal 0x56b150
    t0 = 1;                                                     // 0x00577474: addiu $t0, $zero, 1
    goto label_0x5774dc;                                        // 0x00577478: b 0x5774dc
    /* nop */                                                   // 0x0057747c: nop 
label_0x577480:
    a0 = 0x1a;                                                  // 0x00577480: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00577484: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577488: move $a2, $zero
    a3 = 0xc;                                                   // 0x0057748c: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x00577490: jal 0x56b150
    t0 = 1;                                                     // 0x00577494: addiu $t0, $zero, 1
    goto label_0x5774dc;                                        // 0x00577498: b 0x5774dc
    /* nop */                                                   // 0x0057749c: nop 
label_0x5774a0:
    a0 = 0x26;                                                  // 0x005774a0: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x005774a4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005774a8: move $a2, $zero
    a3 = 0xc;                                                   // 0x005774ac: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x005774b0: jal 0x56b150
    t0 = 2;                                                     // 0x005774b4: addiu $t0, $zero, 2
    goto label_0x5774dc;                                        // 0x005774b8: b 0x5774dc
    /* nop */                                                   // 0x005774bc: nop 
label_0x5774c0:
    a1 = s0;                                                    // 0x005774c0: move $a1, $s0
label_0x5774c4:
    a0 = 0x26;                                                  // 0x005774c4: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x005774c8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005774cc: move $a2, $zero
    a3 = 0x10;                                                  // 0x005774d0: addiu $a3, $zero, 0x10
    func_0056b150();  // 56b150                                 // 0x005774d4: jal 0x56b150
    t0 = 2;                                                     // 0x005774d8: addiu $t0, $zero, 2
label_0x5774dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005774dc: ld $ra, 0x20($sp)
label_0x5774e0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005774e0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005774e4: lq $s0, 0x10($sp)
    return;                                                     // 0x005774e8: jr $ra
    sp = sp + 0x30;                                             // 0x005774ec: addiu $sp, $sp, 0x30
}