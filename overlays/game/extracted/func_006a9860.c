void func_006a9860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9860: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006a9864: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9868: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006a986c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a9870: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x006a9874: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a9878: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a987c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9880: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006a9884: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9888: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a988c: sb $a2, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a9890: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x6a98a4;                           // 0x006a9894: beqz $v1, 0x6a98a4
    s0 = a0;                                                    // 0x006a9898: move $s0, $a0
    goto label_0x6a9964;                                        // 0x006a989c: b 0x6a9964
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a98a0: ld $ra, 0x10($sp)
label_0x6a98a4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a98a4: sb $zero, 1($s0)
    v1 = 3;                                                     // 0x006a98a8: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x006a98ac: sb $v1, 0xbbb($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a98b0: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006a98b4: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006a98b8: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x006a98bc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a98c0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a98c4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a98c8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a98cc: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6a9960;                           // 0x006a98d0: beqz $v1, 0x6a9960
    /* nop */                                                   // 0x006a98d4: nop 
    *(uint8_t*)((s0) + 8) = a2;                                 // 0x006a98d8: sb $a2, 8($s0)
    v0 = 9;                                                     // 0x006a98dc: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a98e0: sb $v0, 9($s0)
    v1 = 0x76 << 16;                                            // 0x006a98e4: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a98e8: sb $zero, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x006a98ec: addiu $v1, $v1, 0x671
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a98f0: sb $zero, 0xb($s0)
    a0 = s0 + 0x38;                                             // 0x006a98f4: addiu $a0, $s0, 0x38
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a98f8: lbu $a3, 0xbb0($s0)
    a1 = -1;                                                    // 0x006a98fc: addiu $a1, $zero, -1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a9900: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x006a9904: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006a9908: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x006a990c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x006a9910: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x006a9914: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x006a9918: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006a991c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x006a9920: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x006a9924: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x006a9928: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a992c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a9930: nop 
    /* nop */                                                   // 0x006a9934: nop 
    v0 = lo;                                                    // 0x006a9938: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a993c: sh $v0, 0xe($s0)
    func_00610370();  // 610370                                 // 0x006a9940: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006a9944: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x006a9948: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x006a994c: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006a9950: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x006a9954: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006a9958: jal 0x57b350
    a1 = 0x1e;                                                  // 0x006a995c: addiu $a1, $zero, 0x1e
label_0x6a9960:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9960: ld $ra, 0x10($sp)
label_0x6a9964:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9964: lq $s0, 0($sp)
    return;                                                     // 0x006a9968: jr $ra
    sp = sp + 0x20;                                             // 0x006a996c: addiu $sp, $sp, 0x20
}