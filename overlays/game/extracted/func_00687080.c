void func_00687080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00687080: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x00687084: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00687088: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x0068708c: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x00687090: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00687094: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00687098: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0068709c: sb $zero, 0xb($a0)
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x006870a0: lbu $a1, 4($a0)
    if (a1 != v1) goto label_0x6870b8;                          // 0x006870a4: bne $a1, $v1, 0x6870b8
    s0 = a0;                                                    // 0x006870a8: move $s0, $a0
    v1 = 8;                                                     // 0x006870ac: addiu $v1, $zero, 8
    goto label_0x68714c;                                        // 0x006870b0: b 0x68714c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006870b4: sb $v1, 9($s0)
label_0x6870b8:
    v1 = 9;                                                     // 0x006870b8: addiu $v1, $zero, 9
    if (a1 != v1) goto label_0x6870cc;                          // 0x006870bc: bne $a1, $v1, 0x6870cc
    /* nop */                                                   // 0x006870c0: nop 
    goto label_0x68714c;                                        // 0x006870c4: b 0x68714c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006870c8: sb $v1, 9($s0)
label_0x6870cc:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006870cc: lbu $v1, 0xbbb($s0)
    a2 = 1;                                                     // 0x006870d0: addiu $a2, $zero, 1
    if (v1 != a2) goto label_0x68710c;                          // 0x006870d4: bne $v1, $a2, 0x68710c
    /* nop */                                                   // 0x006870d8: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006870dc: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x687104;                            // 0x006870e0: bgtz $v1, 0x687104
    v1 = 2;                                                     // 0x006870e4: addiu $v1, $zero, 2
    func_00688010();  // 688010                                 // 0x006870e8: jal 0x688010
    /* nop */                                                   // 0x006870ec: nop 
    if (v0 == 0) goto label_0x687100;                           // 0x006870f0: beqz $v0, 0x687100
    v1 = 0xb;                                                   // 0x006870f4: addiu $v1, $zero, 0xb
    goto label_0x68714c;                                        // 0x006870f8: b 0x68714c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006870fc: sb $v1, 9($s0)
label_0x687100:
    v1 = 2;                                                     // 0x00687100: addiu $v1, $zero, 2
label_0x687104:
    goto label_0x68714c;                                        // 0x00687104: b 0x68714c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00687108: sb $v1, 9($s0)
label_0x68710c:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0068710c: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x687148;                            // 0x00687110: bgtz $v1, 0x687148
    /* nop */                                                   // 0x00687114: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00687118: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0068711c: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x00687120: addiu $v1, $v1, 0x674
    a0 = a1 << 1;                                               // 0x00687124: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00687128: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0068712c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00687130: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00687134: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x687148;                          // 0x00687138: bne $v1, $a2, 0x687148
    v1 = 0xa;                                                   // 0x0068713c: addiu $v1, $zero, 0xa
    goto label_0x68714c;                                        // 0x00687140: b 0x68714c
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00687144: sb $v1, 9($s0)
label_0x687148:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00687148: sb $zero, 9($s0)
label_0x68714c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068714c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00687150: lq $s0, 0($sp)
    return;                                                     // 0x00687154: jr $ra
    sp = sp + 0x20;                                             // 0x00687158: addiu $sp, $sp, 0x20
}