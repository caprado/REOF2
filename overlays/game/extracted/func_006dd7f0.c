void func_006dd7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006dd7f0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006dd7f4: lui $v1, 0x76
    v0 = 0x75 << 16;                                            // 0x006dd7f8: lui $v0, 0x75
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006dd7fc: addiu $v1, $v1, 0x675
    v0 = 0x0074dad0;  // v0 + -0x2530                           // 0x006dd800: addiu $v0, $v0, -0x2530
    a1 = a2 << 1;                                               // 0x006dd804: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006dd808: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006dd80c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006dd810: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006dd814: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006dd818: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006dd81c: sb $v1, 0($a1)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x006dd820: lw $v1, 0x11c($a0)
    g_0024b294 = v1;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006dd824: sw $v1, -0x5e5c($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006dd828: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006dd82c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006dd830: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006dd834: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006dd838: jr $v0
    /* nop */                                                   // 0x006dd83c: nop 
label_0x6dd840:
    sp = sp + -0x20;                                            // 0x006dd840: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006dd844: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dd848: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dd84c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dd850: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6dd950;                          // 0x006dd854: beq $a1, $v1, 0x6dd950
    s0 = a0;                                                    // 0x006dd858: move $s0, $a0
    v1 = 0xff;                                                  // 0x006dd85c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6dd880;                          // 0x006dd860: beq $a1, $v1, 0x6dd880
    /* nop */                                                   // 0x006dd864: nop 
    if (a1 == 0) goto label_0x6dd878;                           // 0x006dd868: beqz $a1, 0x6dd878
    /* nop */                                                   // 0x006dd86c: nop 
    goto label_0x6dd98c;                                        // 0x006dd870: b 0x6dd98c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dd874: ld $ra, 0x10($sp)
label_0x6dd878:
    func_00615060();  // 615060                                 // 0x006dd878: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006dd87c: lbu $a1, 3($s0)
label_0x6dd880:
    at = 0x75 << 16;                                            // 0x006dd880: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dd884: lhu $v0, 0x1f2($s0)
    v1 = g_0074dda0;  // Global at 0x0074dda0                   // 0x006dd888: lh $v1, -0x2260($at)
    if (v1 != v0) goto label_0x6dd900;                          // 0x006dd88c: bne $v1, $v0, 0x6dd900
    /* nop */                                                   // 0x006dd890: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dd894: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006dd898: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dd89c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dd8a0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dd8a4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dd900;                          // 0x006dd8a8: bc1t 0x6dd900
    /* nop */                                                   // 0x006dd8ac: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006dd8b0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006dd8b4: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006dd8b8: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006dd8bc: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006dd8c0: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006dd8c4: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006dd8c8: addiu $a0, $v0, 0x40
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006dd8cc: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x006dd8d0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd8d4: mtc1 $v0, $f13
    v1 = 0x0024a360;  // gp-0x6d90                              // 0x006dd8d8: addiu $v1, $gp, -0x6d90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd8dc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dd8e0: move $a0, $s0
    v0 = a1 & 7;                                                // 0x006dd8e4: andi $v0, $a1, 7
    v0 = v1 + v0;                                               // 0x006dd8e8: addu $v0, $v1, $v0
    a1 = *(uint8_t*)(v0);                                       // 0x006dd8ec: lbu $a1, 0($v0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd8f0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dd8f4: move $a2, $zero
    goto label_0x6dd988;                                        // 0x006dd8f8: b 0x6dd988
    /* nop */                                                   // 0x006dd8fc: nop 
label_0x6dd900:
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006dd900: lbu $a1, 0xb37($s0)
    v0 = 0x41a0 << 16;                                          // 0x006dd904: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd908: mtc1 $v0, $f13
    v1 = 0x0024a358;  // gp-0x6d98                              // 0x006dd90c: addiu $v1, $gp, -0x6d98
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd910: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dd914: move $a0, $s0
    v0 = a1 & 7;                                                // 0x006dd918: andi $v0, $a1, 7
    v0 = v1 + v0;                                               // 0x006dd91c: addu $v0, $v1, $v0
    a1 = *(uint8_t*)(v0);                                       // 0x006dd920: lbu $a1, 0($v0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd924: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dd928: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd92c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006dd930: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6dd948;                          // 0x006dd934: bne $a0, $v1, 0x6dd948
    v1 = 1;                                                     // 0x006dd938: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006dd93c: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006dd940: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006dd944: addiu $v1, $zero, 1
label_0x6dd948:
    goto label_0x6dd988;                                        // 0x006dd948: b 0x6dd988
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dd94c: sb $v1, 0xa($s0)
label_0x6dd950:
    v0 = 0x3f80 << 16;                                          // 0x006dd950: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd954: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dd958: jal 0x55eb00
    /* nop */                                                   // 0x006dd95c: nop 
    if (v0 == 0) goto label_0x6dd988;                           // 0x006dd960: beqz $v0, 0x6dd988
    /* nop */                                                   // 0x006dd964: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006dd968: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x006dd96c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6dd980;                           // 0x006dd970: beqz $v0, 0x6dd980
    a0 = s0;                                                    // 0x006dd974: move $a0, $s0
    v0 = 0x58;                                                  // 0x006dd978: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dd97c: sb $v0, 0xc54($s0)
label_0x6dd980:
    func_006ddea0();  // 6ddea0                                 // 0x006dd980: jal 0x6ddea0
    /* nop */                                                   // 0x006dd984: nop 
label_0x6dd988:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dd988: ld $ra, 0x10($sp)
label_0x6dd98c:
    s0 = *(vec128_t*)(sp);                                      // 0x006dd98c: lq $s0, 0($sp)
    return;                                                     // 0x006dd990: jr $ra
    sp = sp + 0x20;                                             // 0x006dd994: addiu $sp, $sp, 0x20
}