void func_006801b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006801b0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006801b4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006801b8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006801bc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006801c0: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x006801c4: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006801c8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006801cc: sb $a1, 0xbbd($a0)
    v1 = 3;                                                     // 0x006801d0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006801d4: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006801d8: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x006801dc: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006801e0: sw $a2, 0xcb0($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006801e4: lw $a2, 0xcb0($a0)
    a2 = a2 | 8;                                                // 0x006801e8: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006801ec: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006801f0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x680348;                          // 0x006801f4: beq $a2, $v1, 0x680348
    s0 = a0;                                                    // 0x006801f8: move $s0, $a0
    v1 = 2;                                                     // 0x006801fc: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6802f8;                          // 0x00680200: beq $a2, $v1, 0x6802f8
    /* nop */                                                   // 0x00680204: nop 
    if (a2 == a1) goto label_0x6802b0;                          // 0x00680208: beq $a2, $a1, 0x6802b0
    /* nop */                                                   // 0x0068020c: nop 
    if (a2 == 0) goto label_0x680220;                           // 0x00680210: beqz $a2, 0x680220
    /* nop */                                                   // 0x00680214: nop 
    goto label_0x68037c;                                        // 0x00680218: b 0x68037c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068021c: ld $ra, 0x10($sp)
label_0x680220:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680220: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x00680224: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680228: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0068022c: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x00680230: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00680234: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00680238: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0068023c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00680240: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680378;                           // 0x00680244: beqz $v1, 0x680378
    /* nop */                                                   // 0x00680248: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0068024c: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00680250: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00680254: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x00680258: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068025c: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680260: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00680264: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x00680268: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0068026c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00680270: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00680274: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00680278: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0068027c: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00680280: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x00680284: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00680288: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0068028c: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680290: div $zero, $v1, $v0
    /* nop */                                                   // 0x00680294: nop 
    /* nop */                                                   // 0x00680298: nop 
    v0 = lo;                                                    // 0x0068029c: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x006802a0: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006802a4: sh $v0, 0xe($s0)
    goto label_0x680378;                                        // 0x006802a8: b 0x680378
    /* nop */                                                   // 0x006802ac: nop 
label_0x6802b0:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006802b0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006802b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006802b8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006802bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006802c0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680378;                            // 0x006802c4: bgtz $v1, 0x680378
    /* nop */                                                   // 0x006802c8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006802cc: lbu $v0, 0xa($s0)
    a2 = 0;                                                     // 0x006802d0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006802d4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006802d8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006802dc: sb $a1, 1($s0)
    func_00686670();  // 686670                                 // 0x006802e0: jal 0x686670
    a1 = 0x14;                                                  // 0x006802e4: addiu $a1, $zero, 0x14
    func_0055efb0();  // 55efb0                                 // 0x006802e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006802ec: move $a0, $s0
    goto label_0x680378;                                        // 0x006802f0: b 0x680378
    /* nop */                                                   // 0x006802f4: nop 
label_0x6802f8:
    v0 = 0x3f80 << 16;                                          // 0x006802f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006802fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680300: jal 0x55eb00
    /* nop */                                                   // 0x00680304: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00680308: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0068030c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00680310: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x680378;                          // 0x00680314: bne $a0, $v1, 0x680378
    /* nop */                                                   // 0x00680318: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0068031c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00680320: move $a0, $s0
    a1 = 0x37;                                                  // 0x00680324: addiu $a1, $zero, 0x37
    a2 = 0;                                                     // 0x00680328: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0068032c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00680330: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680334: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00680338: jal 0x55efb0
    a0 = s0;                                                    // 0x0068033c: move $a0, $s0
    goto label_0x680378;                                        // 0x00680340: b 0x680378
    /* nop */                                                   // 0x00680344: nop 
label_0x680348:
    v0 = 0x3f80 << 16;                                          // 0x00680348: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068034c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680350: jal 0x55eb00
    /* nop */                                                   // 0x00680354: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00680358: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0068035c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00680360: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x680378;                          // 0x00680364: bne $a0, $v1, 0x680378
    a0 = s0;                                                    // 0x00680368: move $a0, $s0
    a1 = 4;                                                     // 0x0068036c: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00680370: jal 0x685980
    a2 = 0xc;                                                   // 0x00680374: addiu $a2, $zero, 0xc
label_0x680378:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680378: ld $ra, 0x10($sp)
label_0x68037c:
    s0 = *(vec128_t*)(sp);                                      // 0x0068037c: lq $s0, 0($sp)
    return;                                                     // 0x00680380: jr $ra
    sp = sp + 0x20;                                             // 0x00680384: addiu $sp, $sp, 0x20
}