void func_00676430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676430: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00676434: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067643c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbfc);                             // 0x00676440: lbu $v1, 0xbfc($a0)
    if (v1 != v0) goto label_0x67647c;                          // 0x00676444: bne $v1, $v0, 0x67647c
    s0 = a0;                                                    // 0x00676448: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0067644c: lbu $v1, 0xbfd($s0)
    v0 = 0xa;                                                   // 0x00676450: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x67647c;                          // 0x00676454: bne $v1, $v0, 0x67647c
    v0 = 2;                                                     // 0x00676458: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067645c: sb $v0, 0xa($s0)
    a1 = *(int16_t*)((s0) + 0xd7a);                             // 0x00676460: lh $a1, 0xd7a($s0)
    func_00686670();  // 686670                                 // 0x00676464: jal 0x686670
    a2 = 0;                                                     // 0x00676468: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0067646c: jal 0x55efb0
    a0 = s0;                                                    // 0x00676470: move $a0, $s0
    goto label_0x67650c;                                        // 0x00676474: b 0x67650c
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00676478: lb $a2, 0xbb5($s0)
label_0x67647c:
    a0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0067647c: lbu $a0, 0xbc5($s0)
    v1 = 0x72 << 16;                                            // 0x00676480: lui $v1, 0x72
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x00676484: lh $a1, 0xc($s0)
    v1 = 0x007268c0;  // v1 + 0x68c0                            // 0x00676488: addiu $v1, $v1, 0x68c0
    v0 = 2;                                                     // 0x0067648c: addiu $v0, $zero, 2
    a0 = a0 << 3;                                               // 0x00676490: sll $a0, $a0, 3
    a0 = a1 + a0;                                               // 0x00676494: addu $a0, $a1, $a0
    a0 = a0 << 1;                                               // 0x00676498: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0067649c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006764a0: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0xd7a) = v1;                            // 0x006764a4: sh $v1, 0xd7a($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006764a8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006764ac: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x6764dc;                          // 0x006764b0: bne $v1, $v0, 0x6764dc
    /* nop */                                                   // 0x006764b4: nop 
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006764b8: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006764bc: move $a0, $s0
    a1 = *(int16_t*)((s0) + 0xd7a);                             // 0x006764c0: lh $a1, 0xd7a($s0)
    func_00686670();  // 686670                                 // 0x006764c4: jal 0x686670
    a2 = 0;                                                     // 0x006764c8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006764cc: jal 0x55efb0
    a0 = s0;                                                    // 0x006764d0: move $a0, $s0
    goto label_0x676508;                                        // 0x006764d4: b 0x676508
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006764d8: sb $zero, 0xc55($s0)
label_0x6764dc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006764dc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006764e0: move $a0, $s0
    a1 = 3;                                                     // 0x006764e4: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006764e8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006764ec: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006764f0: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006764f4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006764f8: jal 0x55efb0
    a0 = s0;                                                    // 0x006764fc: move $a0, $s0
    v0 = 1;                                                     // 0x00676500: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x00676504: sb $v0, 0xc55($s0)
label_0x676508:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00676508: lb $a2, 0xbb5($s0)
label_0x67650c:
    a0 = s0;                                                    // 0x0067650c: move $a0, $s0
    func_00615370();  // 615370                                 // 0x00676510: jal 0x615370
    a1 = 0;                                                     // 0x00676514: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676518: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067651c: lq $s0, 0($sp)
    return;                                                     // 0x00676520: jr $ra
    sp = sp + 0x20;                                             // 0x00676524: addiu $sp, $sp, 0x20
}