void func_005b9310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b9310: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x005b9314: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b9318: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005b931c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005b9320: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x005b9324: addiu $a3, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005b9328: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005b932c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b9330: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005b9334: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005b9338: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x005b933c: sb $a3, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b9340: lbu $v1, 0xa($a0)
    if (v1 == a3) goto label_0x5b93b8;                          // 0x005b9344: beq $v1, $a3, 0x5b93b8
    s0 = a0;                                                    // 0x005b9348: move $s0, $a0
    if (v1 == 0) goto label_0x5b935c;                           // 0x005b934c: beqz $v1, 0x5b935c
    /* nop */                                                   // 0x005b9350: nop 
    goto label_0x5b93e8;                                        // 0x005b9354: b 0x5b93e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9358: ld $ra, 0x10($sp)
label_0x5b935c:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b935c: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x005b9360: lui $v1, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b9364: lbu $a2, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005b9368: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x005b936c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005b9370: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005b9374: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005b9378: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005b937c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5b93e4;                           // 0x005b9380: beqz $v1, 0x5b93e4
    /* nop */                                                   // 0x005b9384: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005b9388: lbu $v1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x005b938c: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b9390: mtc1 $v0, $f12
    a1 = 7;                                                     // 0x005b9394: addiu $a1, $zero, 7
    v0 = v1 + 1;                                                // 0x005b9398: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b939c: sb $v0, 0xa($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b93a0: jal 0x5b9fc0
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x005b93a4: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b93a8: jal 0x55efb0
    a0 = s0;                                                    // 0x005b93ac: move $a0, $s0
    goto label_0x5b93e4;                                        // 0x005b93b0: b 0x5b93e4
    /* nop */                                                   // 0x005b93b4: nop 
label_0x5b93b8:
    v0 = 0x3f80 << 16;                                          // 0x005b93b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b93bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b93c0: jal 0x55eb00
    /* nop */                                                   // 0x005b93c4: nop 
    a0 = *(int8_t*)((s0) + 0xbc9);                              // 0x005b93c8: lb $a0, 0xbc9($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005b93cc: lh $v1, 0x92($s0)
    a0 = a0 << 8;                                               // 0x005b93d0: sll $a0, $a0, 8
    a0 = (int64_t)a0 << 0x30;                                   // 0x005b93d4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b93d8: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005b93dc: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005b93e0: sh $v1, 0x92($s0)
label_0x5b93e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b93e4: ld $ra, 0x10($sp)
label_0x5b93e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b93e8: lq $s0, 0($sp)
    return;                                                     // 0x005b93ec: jr $ra
    sp = sp + 0x20;                                             // 0x005b93f0: addiu $sp, $sp, 0x20
}