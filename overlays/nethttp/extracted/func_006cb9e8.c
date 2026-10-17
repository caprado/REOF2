void func_006cb9e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 + -1;                                               // 0x006cb9e8: addiu $v1, $a0, -1
    v0 = ((unsigned)v1 < (unsigned)0x3b) ? 1 : 0;               // 0x006cb9ec: sltiu $v0, $v1, 0x3b
    if (v0 == 0) goto label_0x6cbca8;                           // 0x006cb9f0: beqz $v0, 0x6cbca8
    a2 = 1;                                                     // 0x006cb9f4: addiu $a2, $zero, 1
    v0 = 0x71 << 16;                                            // 0x006cb9f8: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006cb9fc: sll $v1, $v1, 2
    v0 = 0x0070acf0;  // v0 + -0x5310                           // 0x006cba00: addiu $v0, $v0, -0x5310
    v1 = v1 + v0;                                               // 0x006cba04: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006cba08: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006cba0c: jr $a0
    /* nop */                                                   // 0x006cba10: nop 
label_0x6cba14:
    v0 = 0x71 << 16;                                            // 0x006cba14: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba18: b 0x6cbcac
    g_0070f438 = a1;  // Global at 0x0070f438                   // 0x006cba1c: sw $a1, -0xbc8($v0)
label_0x6cba20:
    v0 = 0x71 << 16;                                            // 0x006cba20: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba24: b 0x6cbcac
    g_0070f43c = a1;  // Global at 0x0070f43c                   // 0x006cba28: sw $a1, -0xbc4($v0)
label_0x6cba2c:
    v0 = 0x71 << 16;                                            // 0x006cba2c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba30: b 0x6cbcac
    g_0070f440 = a1;  // Global at 0x0070f440                   // 0x006cba34: sw $a1, -0xbc0($v0)
label_0x6cba38:
    v0 = 0x71 << 16;                                            // 0x006cba38: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba3c: b 0x6cbcac
    g_0070f444 = a1;  // Global at 0x0070f444                   // 0x006cba40: sw $a1, -0xbbc($v0)
label_0x6cba44:
    v0 = 0x71 << 16;                                            // 0x006cba44: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba48: b 0x6cbcac
    g_0070f448 = a1;  // Global at 0x0070f448                   // 0x006cba4c: sw $a1, -0xbb8($v0)
label_0x6cba50:
    v0 = 0x71 << 16;                                            // 0x006cba50: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba54: b 0x6cbcac
    g_0070f44c = a1;  // Global at 0x0070f44c                   // 0x006cba58: sw $a1, -0xbb4($v0)
label_0x6cba5c:
    v0 = 0x71 << 16;                                            // 0x006cba5c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba60: b 0x6cbcac
    g_0070f450 = a1;  // Global at 0x0070f450                   // 0x006cba64: sw $a1, -0xbb0($v0)
label_0x6cba68:
    v0 = 0x71 << 16;                                            // 0x006cba68: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba6c: b 0x6cbcac
    g_0070f454 = a1;  // Global at 0x0070f454                   // 0x006cba70: sw $a1, -0xbac($v0)
label_0x6cba74:
    v0 = 0x71 << 16;                                            // 0x006cba74: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba78: b 0x6cbcac
    g_0070f458 = a1;  // Global at 0x0070f458                   // 0x006cba7c: sw $a1, -0xba8($v0)
label_0x6cba80:
    v0 = 0x71 << 16;                                            // 0x006cba80: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba84: b 0x6cbcac
    g_0070f45c = a1;  // Global at 0x0070f45c                   // 0x006cba88: sw $a1, -0xba4($v0)
label_0x6cba8c:
    v0 = 0x71 << 16;                                            // 0x006cba8c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba90: b 0x6cbcac
    g_0070f460 = a1;  // Global at 0x0070f460                   // 0x006cba94: sw $a1, -0xba0($v0)
label_0x6cba98:
    v0 = 0x71 << 16;                                            // 0x006cba98: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cba9c: b 0x6cbcac
    g_0070f464 = a1;  // Global at 0x0070f464                   // 0x006cbaa0: sw $a1, -0xb9c($v0)
label_0x6cbaa4:
    v0 = 0x71 << 16;                                            // 0x006cbaa4: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbaa8: b 0x6cbcac
    g_0070f468 = a1;  // Global at 0x0070f468                   // 0x006cbaac: sw $a1, -0xb98($v0)
label_0x6cbab0:
    v0 = 0x71 << 16;                                            // 0x006cbab0: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbab4: b 0x6cbcac
    g_0070f46c = a1;  // Global at 0x0070f46c                   // 0x006cbab8: sw $a1, -0xb94($v0)
label_0x6cbabc:
    v0 = 0x71 << 16;                                            // 0x006cbabc: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbac0: b 0x6cbcac
    g_0070f470 = a1;  // Global at 0x0070f470                   // 0x006cbac4: sw $a1, -0xb90($v0)
label_0x6cbac8:
    v0 = 0x71 << 16;                                            // 0x006cbac8: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbacc: b 0x6cbcac
    g_0070f474 = a1;  // Global at 0x0070f474                   // 0x006cbad0: sw $a1, -0xb8c($v0)
label_0x6cbad4:
    v0 = 0x71 << 16;                                            // 0x006cbad4: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbad8: b 0x6cbcac
    g_0070f478 = a1;  // Global at 0x0070f478                   // 0x006cbadc: sw $a1, -0xb88($v0)
label_0x6cbae0:
    v0 = 0x71 << 16;                                            // 0x006cbae0: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbae4: b 0x6cbcac
    g_0070f47c = a1;  // Global at 0x0070f47c                   // 0x006cbae8: sw $a1, -0xb84($v0)
label_0x6cbaec:
    v0 = 0x71 << 16;                                            // 0x006cbaec: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbaf0: b 0x6cbcac
    g_0070f480 = a1;  // Global at 0x0070f480                   // 0x006cbaf4: sw $a1, -0xb80($v0)
label_0x6cbaf8:
    v0 = 0x71 << 16;                                            // 0x006cbaf8: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbafc: b 0x6cbcac
    g_0070f484 = a1;  // Global at 0x0070f484                   // 0x006cbb00: sw $a1, -0xb7c($v0)
label_0x6cbb04:
    v0 = 0x71 << 16;                                            // 0x006cbb04: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb08: b 0x6cbcac
    g_0070f488 = a1;  // Global at 0x0070f488                   // 0x006cbb0c: sw $a1, -0xb78($v0)
label_0x6cbb10:
    v0 = 0x71 << 16;                                            // 0x006cbb10: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb14: b 0x6cbcac
    g_0070f48c = a1;  // Global at 0x0070f48c                   // 0x006cbb18: sw $a1, -0xb74($v0)
label_0x6cbb1c:
    v0 = 0x71 << 16;                                            // 0x006cbb1c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb20: b 0x6cbcac
    g_0070f490 = a1;  // Global at 0x0070f490                   // 0x006cbb24: sw $a1, -0xb70($v0)
label_0x6cbb28:
    v0 = 0x71 << 16;                                            // 0x006cbb28: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb2c: b 0x6cbcac
    g_0070f494 = a1;  // Global at 0x0070f494                   // 0x006cbb30: sw $a1, -0xb6c($v0)
label_0x6cbb34:
    v0 = 0x71 << 16;                                            // 0x006cbb34: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb38: b 0x6cbcac
    g_0070f498 = a1;  // Global at 0x0070f498                   // 0x006cbb3c: sw $a1, -0xb68($v0)
label_0x6cbb40:
    v0 = 0x71 << 16;                                            // 0x006cbb40: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb44: b 0x6cbcac
    g_0070f49c = a1;  // Global at 0x0070f49c                   // 0x006cbb48: sw $a1, -0xb64($v0)
label_0x6cbb4c:
    v0 = 0x71 << 16;                                            // 0x006cbb4c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb50: b 0x6cbcac
    g_0070f4a4 = a1;  // Global at 0x0070f4a4                   // 0x006cbb54: sw $a1, -0xb5c($v0)
label_0x6cbb58:
    v0 = 0x71 << 16;                                            // 0x006cbb58: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb5c: b 0x6cbcac
    g_0070f4a8 = a1;  // Global at 0x0070f4a8                   // 0x006cbb60: sw $a1, -0xb58($v0)
label_0x6cbb64:
    v0 = 0x71 << 16;                                            // 0x006cbb64: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb68: b 0x6cbcac
    g_0070f4ac = a1;  // Global at 0x0070f4ac                   // 0x006cbb6c: sw $a1, -0xb54($v0)
label_0x6cbb70:
    v0 = 0x71 << 16;                                            // 0x006cbb70: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb74: b 0x6cbcac
    g_0070f4b0 = a1;  // Global at 0x0070f4b0                   // 0x006cbb78: sw $a1, -0xb50($v0)
label_0x6cbb7c:
    v0 = 0x71 << 16;                                            // 0x006cbb7c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb80: b 0x6cbcac
    g_0070f4b4 = a1;  // Global at 0x0070f4b4                   // 0x006cbb84: sw $a1, -0xb4c($v0)
label_0x6cbb88:
    v0 = 0x71 << 16;                                            // 0x006cbb88: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb8c: b 0x6cbcac
    g_0070f4a0 = a1;  // Global at 0x0070f4a0                   // 0x006cbb90: sw $a1, -0xb60($v0)
label_0x6cbb94:
    v0 = 0x71 << 16;                                            // 0x006cbb94: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbb98: b 0x6cbcac
    g_0070f4b8 = a1;  // Global at 0x0070f4b8                   // 0x006cbb9c: sw $a1, -0xb48($v0)
label_0x6cbba0:
    v0 = 0x71 << 16;                                            // 0x006cbba0: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbba4: b 0x6cbcac
    g_0070f4bc = a1;  // Global at 0x0070f4bc                   // 0x006cbba8: sw $a1, -0xb44($v0)
label_0x6cbbac:
    v0 = 0x71 << 16;                                            // 0x006cbbac: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbb0: b 0x6cbcac
    g_0070f4c0 = a1;  // Global at 0x0070f4c0                   // 0x006cbbb4: sw $a1, -0xb40($v0)
label_0x6cbbb8:
    v0 = 0x71 << 16;                                            // 0x006cbbb8: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbbc: b 0x6cbcac
    g_0070f4c4 = a1;  // Global at 0x0070f4c4                   // 0x006cbbc0: sw $a1, -0xb3c($v0)
label_0x6cbbc4:
    v0 = 0x71 << 16;                                            // 0x006cbbc4: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbc8: b 0x6cbcac
    g_0070f4c8 = a1;  // Global at 0x0070f4c8                   // 0x006cbbcc: sw $a1, -0xb38($v0)
label_0x6cbbd0:
    v0 = 0x71 << 16;                                            // 0x006cbbd0: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbd4: b 0x6cbcac
    g_0070f4cc = a1;  // Global at 0x0070f4cc                   // 0x006cbbd8: sw $a1, -0xb34($v0)
label_0x6cbbdc:
    v0 = 0x71 << 16;                                            // 0x006cbbdc: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbe0: b 0x6cbcac
    g_0070f4d0 = a1;  // Global at 0x0070f4d0                   // 0x006cbbe4: sw $a1, -0xb30($v0)
label_0x6cbbe8:
    v0 = 0x71 << 16;                                            // 0x006cbbe8: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbec: b 0x6cbcac
    g_0070f4d4 = a1;  // Global at 0x0070f4d4                   // 0x006cbbf0: sw $a1, -0xb2c($v0)
label_0x6cbbf4:
    v0 = 0x71 << 16;                                            // 0x006cbbf4: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbbf8: b 0x6cbcac
    g_0070f4d8 = a1;  // Global at 0x0070f4d8                   // 0x006cbbfc: sw $a1, -0xb28($v0)
label_0x6cbc00:
    v0 = 0x71 << 16;                                            // 0x006cbc00: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc04: b 0x6cbcac
    g_0070f4dc = a1;  // Global at 0x0070f4dc                   // 0x006cbc08: sw $a1, -0xb24($v0)
label_0x6cbc0c:
    v0 = 0x71 << 16;                                            // 0x006cbc0c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc10: b 0x6cbcac
    g_0070f4e0 = a1;  // Global at 0x0070f4e0                   // 0x006cbc14: sw $a1, -0xb20($v0)
label_0x6cbc18:
    v0 = 0x71 << 16;                                            // 0x006cbc18: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc1c: b 0x6cbcac
    g_0070f4e4 = a1;  // Global at 0x0070f4e4                   // 0x006cbc20: sw $a1, -0xb1c($v0)
label_0x6cbc24:
    v0 = 0x71 << 16;                                            // 0x006cbc24: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc28: b 0x6cbcac
    g_0070f4e8 = a1;  // Global at 0x0070f4e8                   // 0x006cbc2c: sw $a1, -0xb18($v0)
label_0x6cbc30:
    v0 = 0x71 << 16;                                            // 0x006cbc30: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc34: b 0x6cbcac
    g_0070f4f8 = a1;  // Global at 0x0070f4f8                   // 0x006cbc38: sw $a1, -0xb08($v0)
label_0x6cbc3c:
    v0 = 0x71 << 16;                                            // 0x006cbc3c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc40: b 0x6cbcac
    g_0070f4f4 = a1;  // Global at 0x0070f4f4                   // 0x006cbc44: sw $a1, -0xb0c($v0)
label_0x6cbc48:
    v0 = 0x71 << 16;                                            // 0x006cbc48: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc4c: b 0x6cbcac
    g_0070f4fc = a1;  // Global at 0x0070f4fc                   // 0x006cbc50: sw $a1, -0xb04($v0)
label_0x6cbc54:
    v0 = 0x71 << 16;                                            // 0x006cbc54: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc58: b 0x6cbcac
    g_0070f4ec = a1;  // Global at 0x0070f4ec                   // 0x006cbc5c: sw $a1, -0xb14($v0)
label_0x6cbc60:
    v0 = 0x71 << 16;                                            // 0x006cbc60: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc64: b 0x6cbcac
    g_0070f4f0 = a1;  // Global at 0x0070f4f0                   // 0x006cbc68: sw $a1, -0xb10($v0)
label_0x6cbc6c:
    v0 = 0x71 << 16;                                            // 0x006cbc6c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc70: b 0x6cbcac
    g_0070f500 = a1;  // Global at 0x0070f500                   // 0x006cbc74: sw $a1, -0xb00($v0)
label_0x6cbc78:
    v0 = 0x71 << 16;                                            // 0x006cbc78: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc7c: b 0x6cbcac
    g_0070f504 = a1;  // Global at 0x0070f504                   // 0x006cbc80: sw $a1, -0xafc($v0)
label_0x6cbc84:
    v0 = 0x71 << 16;                                            // 0x006cbc84: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc88: b 0x6cbcac
    g_0070f508 = a1;  // Global at 0x0070f508                   // 0x006cbc8c: sw $a1, -0xaf8($v0)
label_0x6cbc90:
    v0 = 0x71 << 16;                                            // 0x006cbc90: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbc94: b 0x6cbcac
    g_0070f50c = a1;  // Global at 0x0070f50c                   // 0x006cbc98: sw $a1, -0xaf4($v0)
label_0x6cbc9c:
    v0 = 0x71 << 16;                                            // 0x006cbc9c: lui $v0, 0x71
    goto label_0x6cbcac;                                        // 0x006cbca0: b 0x6cbcac
    g_0070f510 = a1;  // Global at 0x0070f510                   // 0x006cbca4: sw $a1, -0xaf0($v0)
label_0x6cbca8:
    a2 = 0;                                                     // 0x006cbca8: move $a2, $zero
label_0x6cbcac:
    return;                                                     // 0x006cbcac: jr $ra
    v0 = a2;                                                    // 0x006cbcb0: move $v0, $a2
}