void func_007df300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df300: addiu $sp, $sp, -0x20
    t1 = 2;                                                     // 0x007df304: addiu $t1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df308: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df30c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df310: lbu $v1, 0x101a($a0)
    if (v1 == t1) goto label_0x7df3cc;                          // 0x007df314: beq $v1, $t1, 0x7df3cc
    s0 = a0;                                                    // 0x007df318: move $s0, $a0
    v0 = 1;                                                     // 0x007df31c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7df3b4;                          // 0x007df320: beq $v1, $v0, 0x7df3b4
    a1 = 3;                                                     // 0x007df324: addiu $a1, $zero, 3
    if (v1 == 0) goto label_0x7df338;                           // 0x007df328: beqz $v1, 0x7df338
    /* nop */                                                   // 0x007df32c: nop 
    goto label_0x7df3e4;                                        // 0x007df330: b 0x7df3e4
    /* nop */                                                   // 0x007df334: nop 
label_0x7df338:
    v1 = v1 + 1;                                                // 0x007df338: addiu $v1, $v1, 1
    at = 0x31 << 16;                                            // 0x007df33c: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v1;                            // 0x007df340: sb $v1, 0x101a($s0)
    a3 = 0x5a;                                                  // 0x007df344: addiu $a3, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df348: sb $zero, 0x101b($s0)
    v1 = 0x72 << 16;                                            // 0x007df34c: lui $v1, 0x72
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x007df350: lbu $t0, 0x37ac($at)
    a2 = 0xb4;                                                  // 0x007df354: addiu $a2, $zero, 0xb4
    a1 = 0x384;                                                 // 0x007df358: addiu $a1, $zero, 0x384
    a0 = 0x708;                                                 // 0x007df35c: addiu $a0, $zero, 0x708
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x007df360: addiu $v1, $v1, 0x6f90
    if (t0 == 0) a3 = a2;                                       // 0x007df364: movz $a3, $a2, $t0
    at = 0x31 << 16;                                            // 0x007df368: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a3;                           // 0x007df36c: sh $a3, 0x108c($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007df370: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007df374: movz $a1, $a0, $a2
    *(uint16_t*)((s0) + 0x105c) = a1;                           // 0x007df378: sh $a1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df37c: sh $zero, 0x1060($s0)
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007df380: lhu $a1, 0xcb8($s0)
    a0 = a1 << 4;                                               // 0x007df384: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007df388: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007df38c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007df390: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007df394: lw $v1, 0($v1)
    v1 = v1 & 0x10;                                             // 0x007df398: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x7df3ac;                           // 0x007df39c: beqz $v1, 0x7df3ac
    /* nop */                                                   // 0x007df3a0: nop 
    goto label_0x7df3ec;                                        // 0x007df3a4: b 0x7df3ec
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df3a8: sb $v0, 0x101a($s0)
label_0x7df3ac:
    goto label_0x7df3ec;                                        // 0x007df3ac: b 0x7df3ec
    *(uint8_t*)((s0) + 0x101a) = t1;                            // 0x007df3b0: sb $t1, 0x101a($s0)
label_0x7df3b4:
    func_007e2120();  // 7e2120                                 // 0x007df3b4: jal 0x7e2120
    /* nop */                                                   // 0x007df3b8: nop 
    if (v0 == 0) goto label_0x7df3ec;                           // 0x007df3bc: beqz $v0, 0x7df3ec
    /* nop */                                                   // 0x007df3c0: nop 
    goto label_0x7df448;                                        // 0x007df3c4: b 0x7df448
    v0 = 1;                                                     // 0x007df3c8: addiu $v0, $zero, 1
label_0x7df3cc:
    func_007e2120();  // 7e2120                                 // 0x007df3cc: jal 0x7e2120
    a1 = 1;                                                     // 0x007df3d0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7df3ec;                           // 0x007df3d4: beqz $v0, 0x7df3ec
    /* nop */                                                   // 0x007df3d8: nop 
    goto label_0x7df448;                                        // 0x007df3dc: b 0x7df448
    v0 = 1;                                                     // 0x007df3e0: addiu $v0, $zero, 1
label_0x7df3e4:
    goto label_0x7df44c;                                        // 0x007df3e4: b 0x7df44c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df3e8: ld $ra, 0x10($sp)
label_0x7df3ec:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df3ec: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df448;                           // 0x007df3f0: blez $v0, 0x7df448
    v0 = 0;                                                     // 0x007df3f4: move $v0, $zero
    a0 = s0;                                                    // 0x007df3f8: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df3fc: jal 0x7e3080
    a1 = 0;                                                     // 0x007df400: move $a1, $zero
    if (v0 == 0) goto label_0x7df444;                           // 0x007df404: beqz $v0, 0x7df444
    a0 = s0;                                                    // 0x007df408: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df40c: jal 0x7e2110
    a1 = 2;                                                     // 0x007df410: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df424;                           // 0x007df414: beqz $v0, 0x7df424
    /* nop */                                                   // 0x007df418: nop 
    goto label_0x7df448;                                        // 0x007df41c: b 0x7df448
    v0 = 0;                                                     // 0x007df420: move $v0, $zero
label_0x7df424:
    v0 = 0xef0 << 16;                                           // 0x007df424: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007df428: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df42c: jal 0x7e1bf0
    a1 = 0x0ef0d004;  // v0 | 0xd004                            // 0x007df430: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7df444;                           // 0x007df434: beqz $v0, 0x7df444
    /* nop */                                                   // 0x007df438: nop 
    goto label_0x7df448;                                        // 0x007df43c: b 0x7df448
    v0 = 1;                                                     // 0x007df440: addiu $v0, $zero, 1
label_0x7df444:
    v0 = 0;                                                     // 0x007df444: move $v0, $zero
label_0x7df448:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df448: ld $ra, 0x10($sp)
label_0x7df44c:
    s0 = *(vec128_t*)(sp);                                      // 0x007df44c: lq $s0, 0($sp)
    return;                                                     // 0x007df450: jr $ra
    sp = sp + 0x20;                                             // 0x007df454: addiu $sp, $sp, 0x20
}