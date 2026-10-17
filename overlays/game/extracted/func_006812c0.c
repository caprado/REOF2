void func_006812c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006812c0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006812c4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006812c8: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x006812cc: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006812d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006812d4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006812d8: sb $a1, 0x32($a0)
    v1 = 2;                                                     // 0x006812dc: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006812e0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006812e4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006812e8: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006812ec: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x681420;                          // 0x006812f0: beq $a2, $v1, 0x681420
    s0 = a0;                                                    // 0x006812f4: move $s0, $a0
    a1 = 1;                                                     // 0x006812f8: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6813a4;                          // 0x006812fc: beq $a2, $a1, 0x6813a4
    /* nop */                                                   // 0x00681300: nop 
    if (a2 == 0) goto label_0x681314;                           // 0x00681304: beqz $a2, 0x681314
    /* nop */                                                   // 0x00681308: nop 
    goto label_0x681458;                                        // 0x0068130c: b 0x681458
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681310: ld $ra, 0x10($sp)
label_0x681314:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00681314: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x00681318: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0068131c: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00681320: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x00681324: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681328: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0068132c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00681330: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00681334: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x681454;                           // 0x00681338: beqz $v1, 0x681454
    /* nop */                                                   // 0x0068133c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681340: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00681344: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00681348: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x0068134c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681350: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681354: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00681358: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0068135c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681360: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00681364: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00681368: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0068136c: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x00681370: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00681374: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x00681378: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0068137c: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00681380: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00681384: div $zero, $v1, $v0
    /* nop */                                                   // 0x00681388: nop 
    /* nop */                                                   // 0x0068138c: nop 
    v0 = lo;                                                    // 0x00681390: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00681394: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681398: sh $v0, 0xe($s0)
    goto label_0x681454;                                        // 0x0068139c: b 0x681454
    /* nop */                                                   // 0x006813a0: nop 
label_0x6813a4:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006813a4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006813a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006813ac: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006813b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006813b4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681454;                            // 0x006813b8: bgtz $v1, 0x681454
    /* nop */                                                   // 0x006813bc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006813c0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006813c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006813c8: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbc9);                             // 0x006813cc: lbu $a2, 0xbc9($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006813d0: lbu $v0, -0x5f20($gp)
    v1 = a2 << 4;                                               // 0x006813d4: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x006813d8: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x006813dc: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006813e0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006813e4: nop 
    /* nop */                                                   // 0x006813e8: nop 
    v0 = lo;                                                    // 0x006813ec: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006813f0: sh $v0, 0xe($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006813f4: sb $a1, 1($s0)
    func_005b1f90();  // 5b1f90                                 // 0x006813f8: jal 0x5b1f90
    a1 = 3;                                                     // 0x006813fc: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x00681400: move $a0, $s0
    a1 = 6;                                                     // 0x00681404: addiu $a1, $zero, 6
    func_00686670();  // 686670                                 // 0x00681408: jal 0x686670
    a2 = 0;                                                     // 0x0068140c: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00681410: jal 0x55efb0
    a0 = s0;                                                    // 0x00681414: move $a0, $s0
    goto label_0x681454;                                        // 0x00681418: b 0x681454
    /* nop */                                                   // 0x0068141c: nop 
label_0x681420:
    v0 = 0x3f80 << 16;                                          // 0x00681420: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681424: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681428: jal 0x55eb00
    /* nop */                                                   // 0x0068142c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00681430: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681434: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681438: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068143c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00681440: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681454;                            // 0x00681444: bgtz $v1, 0x681454
    a0 = s0;                                                    // 0x00681448: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x0068144c: jal 0x684c50
    /* nop */                                                   // 0x00681450: nop 
label_0x681454:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681454: ld $ra, 0x10($sp)
label_0x681458:
    s0 = *(vec128_t*)(sp);                                      // 0x00681458: lq $s0, 0($sp)
    return;                                                     // 0x0068145c: jr $ra
    sp = sp + 0x20;                                             // 0x00681460: addiu $sp, $sp, 0x20
}