void func_00587270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587270: lw $a2, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00587274: addiu $v1, $zero, -0xa
    a2 = *(int8_t*)((a2) + 0x186);                              // 0x00587278: lb $a2, 0x186($a2)
    if (a2 != v1) goto label_0x58731c;                          // 0x0058727c: bne $a2, $v1, 0x58731c
    /* nop */                                                   // 0x00587280: nop 
    v1 = *(uint8_t*)((a1) + 0x4c);                              // 0x00587284: lbu $v1, 0x4c($a1)
    *(uint8_t*)((a0) + 0x4c) = v1;                              // 0x00587288: sb $v1, 0x4c($a0)
    v1 = *(uint8_t*)((a1) + 0x4d);                              // 0x0058728c: lbu $v1, 0x4d($a1)
    *(uint8_t*)((a0) + 0x4d) = v1;                              // 0x00587290: sb $v1, 0x4d($a0)
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x00587294: lbu $v1, 0x45($a1)
    *(uint8_t*)((a0) + 0x45) = v1;                              // 0x00587298: sb $v1, 0x45($a0)
    v1 = *(uint16_t*)((a1) + 0x32);                             // 0x0058729c: lhu $v1, 0x32($a1)
    *(uint16_t*)((a0) + 0x32) = v1;                             // 0x005872a0: sh $v1, 0x32($a0)
    v1 = *(uint16_t*)((a1) + 0x30);                             // 0x005872a4: lhu $v1, 0x30($a1)
    *(uint16_t*)((a0) + 0x30) = v1;                             // 0x005872a8: sh $v1, 0x30($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005872ac: lw $v1, -0x5d74($gp)
    a2 = *(uint8_t*)((a0) + 0x50);                              // 0x005872b0: lbu $a2, 0x50($a0)
    v1 = *(uint8_t*)((v1) + 0x18a);                             // 0x005872b4: lbu $v1, 0x18a($v1)
    v1 = a2 | v1;                                               // 0x005872b8: or $v1, $a2, $v1
    *(uint8_t*)((a0) + 0x50) = v1;                              // 0x005872bc: sb $v1, 0x50($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005872c0: lw $v1, -0x5d74($gp)
    v1 = *(int32_t*)((v1) + 0xf18);                             // 0x005872c4: lw $v1, 0xf18($v1)
    *(uint32_t*)((a0) + 0x54) = v1;                             // 0x005872c8: sw $v1, 0x54($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005872cc: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xf16);                             // 0x005872d0: lbu $v1, 0xf16($v1)
    if (v1 == 0) goto label_0x5872e4;                           // 0x005872d4: beqz $v1, 0x5872e4
    /* nop */                                                   // 0x005872d8: nop 
    goto label_0x5872ec;                                        // 0x005872dc: b 0x5872ec
    *(uint8_t*)((a0) + 0x4a) = v1;                              // 0x005872e0: sb $v1, 0x4a($a0)
label_0x5872e4:
    v1 = *(uint8_t*)((a1) + 0x4a);                              // 0x005872e4: lbu $v1, 0x4a($a1)
    *(uint8_t*)((a0) + 0x4a) = v1;                              // 0x005872e8: sb $v1, 0x4a($a0)
label_0x5872ec:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005872ec: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0xf17);                             // 0x005872f0: lbu $v1, 0xf17($v1)
    if (v1 == 0) goto label_0x587304;                           // 0x005872f4: beqz $v1, 0x587304
    /* nop */                                                   // 0x005872f8: nop 
    goto label_0x58730c;                                        // 0x005872fc: b 0x58730c
    *(uint8_t*)((a0) + 0x4b) = v1;                              // 0x00587300: sb $v1, 0x4b($a0)
label_0x587304:
    v1 = *(uint8_t*)((a1) + 0x4b);                              // 0x00587304: lbu $v1, 0x4b($a1)
    *(uint8_t*)((a0) + 0x4b) = v1;                              // 0x00587308: sb $v1, 0x4b($a0)
label_0x58730c:
    *(uint8_t*)((a0) + 0x44) = 0;                               // 0x0058730c: sb $zero, 0x44($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587310: lw $v1, -0x5d74($gp)
    v1 = *(uint16_t*)((v1) + 0xf10);                            // 0x00587314: lhu $v1, 0xf10($v1)
    *(uint16_t*)((a0) + 0x20) = v1;                             // 0x00587318: sh $v1, 0x20($a0)
label_0x58731c:
    v1 = *(uint8_t*)((a1) + 0x4c);                              // 0x0058731c: lbu $v1, 0x4c($a1)
    v1 = v1 + 1;                                                // 0x00587320: addiu $v1, $v1, 1
    return;                                                     // 0x00587324: jr $ra
    *(uint8_t*)((a1) + 0x4c) = v1;                              // 0x00587328: sb $v1, 0x4c($a1)
}