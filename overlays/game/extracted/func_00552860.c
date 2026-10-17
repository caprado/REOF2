void func_00552860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00552860: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00552864: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552868: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055286c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552870: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552874: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x00552878: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0055287c: lbu $v1, 8($s0)
    a1 = 1;                                                     // 0x00552880: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5528f4;                          // 0x00552884: beq $v1, $a1, 0x5528f4
    /* nop */                                                   // 0x00552888: nop 
    if (v1 == 0) goto label_0x55289c;                           // 0x0055288c: beqz $v1, 0x55289c
    /* nop */                                                   // 0x00552890: nop 
    goto label_0x5529f8;                                        // 0x00552894: b 0x5529f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552898: ld $ra, 0x20($sp)
label_0x55289c:
    v1 = v1 + 1;                                                // 0x0055289c: addiu $v1, $v1, 1
    v0 = 0xc000 << 16;                                          // 0x005528a0: lui $v0, 0xc000
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005528a4: sb $v1, 8($s0)
    a0 = s0 + 0x38;                                             // 0x005528a8: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005528ac: sb $a1, 1($s0)
    a2 = 0xff;                                                  // 0x005528b0: addiu $a2, $zero, 0xff
    *(uint32_t*)((s0) + 0xc4) = v0;                             // 0x005528b4: sw $v0, 0xc4($s0)
    a1 = sp + 0x8f;                                             // 0x005528b8: addiu $a1, $sp, 0x8f
    FPU_F0 = *(float*)((gp) + -0x7f74);  // Load float          // 0x005528bc: lwc1 $f0, -0x7f74($gp)
    func_005f2b60();  // 5f2b60                                 // 0x005528c0: jal 0x5f2b60
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005528c4: swc1 $f0, 0xd0($s0)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x005528c8: swc1 $f0, 0x170($s0)
    a0 = s0;                                                    // 0x005528cc: move $a0, $s0
    a1 = 3;                                                     // 0x005528d0: addiu $a1, $zero, 3
    func_005abda0();  // 5abda0                                 // 0x005528d4: jal 0x5abda0
    a2 = 1;                                                     // 0x005528d8: addiu $a2, $zero, 1
    func_0054e820();  // 54e820                                 // 0x005528dc: jal 0x54e820
    a0 = s0;                                                    // 0x005528e0: move $a0, $s0
    func_0054e930();  // 54e930                                 // 0x005528e4: jal 0x54e930
    a0 = s0;                                                    // 0x005528e8: move $a0, $s0
    goto label_0x5529f4;                                        // 0x005528ec: b 0x5529f4
    /* nop */                                                   // 0x005528f0: nop 
label_0x5528f4:
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005528f4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005528f8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005528fc: lh $a2, 0x94($s0)
    func_00343210();  // 343210                                 // 0x00552900: jal 0x343210
    a3 = sp + 0x30;                                             // 0x00552904: addiu $a3, $sp, 0x30
    v0 = 0x3f80 << 16;                                          // 0x00552908: lui $v0, 0x3f80
    a0 = sp + 0x80;                                             // 0x0055290c: addiu $a0, $sp, 0x80
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x00552910: sw $v0, 0x78($sp)
    a1 = sp + 0x70;                                             // 0x00552914: addiu $a1, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x00552918: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x0055291c: sw $zero, 0x70($sp)
    func_00191780();  // 191780                                 // 0x00552920: jal 0x191780
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x00552924: sw $zero, 0x74($sp)
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x00552928: lwc1 $f12, 0x80($sp)
    v0 = 0x3ff8 << 16;                                          // 0x0055292c: lui $v0, 0x3ff8
    func_00111560();  // 111560                                 // 0x00552930: jal 0x111560
    s1 = (int64_t)v0 << 0x20;                                   // 0x00552934: dsll32 $s1, $v0, 0
    a0 = s1;                                                    // 0x00552938: move $a0, $s1
    func_00111a58();  // 111a58                                 // 0x0055293c: jal 0x111a58
    a1 = v0;                                                    // 0x00552940: move $a1, $v0
    func_00112118();  // 112118                                 // 0x00552944: jal 0x112118
    a0 = v0;                                                    // 0x00552948: move $a0, $v0
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0055294c: lwc1 $f1, 0x38($s0)
    v0 = 0x3ff8 << 16;                                          // 0x00552950: lui $v0, 0x3ff8
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00552954: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00552958: swc1 $f0, 0x38($s0)
    FPU_F12 = *(float*)((sp) + 0x88);  // Load float            // 0x0055295c: lwc1 $f12, 0x88($sp)
    func_00111560();  // 111560                                 // 0x00552960: jal 0x111560
    s1 = (int64_t)v0 << 0x20;                                   // 0x00552964: dsll32 $s1, $v0, 0
    a0 = s1;                                                    // 0x00552968: move $a0, $s1
    func_00111a58();  // 111a58                                 // 0x0055296c: jal 0x111a58
    a1 = v0;                                                    // 0x00552970: move $a1, $v0
    func_00112118();  // 112118                                 // 0x00552974: jal 0x112118
    a0 = v0;                                                    // 0x00552978: move $a0, $v0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0055297c: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00552980: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00552984: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00552988: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055298c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x00552990: add.s $f1, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00552994: swc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552998: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055299c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5529bc;                          // 0x005529a0: bc1t 0x5529bc
    /* nop */                                                   // 0x005529a4: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005529a8: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x005529ac: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005529b0: add.s $f0, $f0, $f1
    goto label_0x5529f4;                                        // 0x005529b4: b 0x5529f4
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x005529b8: swc1 $f0, 0xc4($s0)
label_0x5529bc:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005529bc: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x005529c0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005529c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005529c8: sb $v0, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005529cc: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005529d0: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005529d4: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005529d8: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x005529dc: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005529e0: sb $v0, 0x115($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005529e4: lw $a0, 0x28($s0)
    a1 = 7;                                                     // 0x005529e8: addiu $a1, $zero, 7
    func_001b8a80();  // 1b8a80                                 // 0x005529ec: jal 0x1b8a80
    a2 = 0;                                                     // 0x005529f0: move $a2, $zero
label_0x5529f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005529f4: ld $ra, 0x20($sp)
label_0x5529f8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005529f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005529fc: lq $s0, 0($sp)
    return;                                                     // 0x00552a00: jr $ra
    sp = sp + 0x90;                                             // 0x00552a04: addiu $sp, $sp, 0x90
}