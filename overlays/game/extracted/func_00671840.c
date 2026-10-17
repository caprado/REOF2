void func_00671840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x00671840: lw $a2, 0($a0)
    v0 = 0x80;                                                  // 0x00671844: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671848: lw $a1, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0067184c: lw $v1, 8($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00671850: lh $a0, -0x61b0($gp)
    if (a0 != v0) goto label_0x671864;                          // 0x00671854: bne $a0, $v0, 0x671864
    v0 = 0;                                                     // 0x00671858: move $v0, $zero
    goto label_0x6719fc;                                        // 0x0067185c: b 0x6719fc
    /* nop */                                                   // 0x00671860: nop 
label_0x671864:
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00671864: lw $v0, -0x61a8($gp)
    a3 = 1;                                                     // 0x00671868: addiu $a3, $zero, 1
    t6 = 0xd;                                                   // 0x0067186c: addiu $t6, $zero, 0xd
    t5 = 0xb;                                                   // 0x00671870: addiu $t5, $zero, 0xb
    t4 = 7;                                                     // 0x00671874: addiu $t4, $zero, 7
    t3 = 6;                                                     // 0x00671878: addiu $t3, $zero, 6
    t2 = 4;                                                     // 0x0067187c: addiu $t2, $zero, 4
    t1 = 3;                                                     // 0x00671880: addiu $t1, $zero, 3
    goto label_0x6719f0;                                        // 0x00671884: b 0x6719f0
    t0 = 2;                                                     // 0x00671888: addiu $t0, $zero, 2
label_0x67188c:
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x0067188c: lbu $a0, 0x30($v0)
    if (a2 == a0) goto label_0x6718a0;                          // 0x00671890: beq $a2, $a0, 0x6718a0
    /* nop */                                                   // 0x00671894: nop 
    goto label_0x6719f0;                                        // 0x00671898: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x0067189c: lw $v0, 0x28($v0)
label_0x6718a0:
    if (a0 == t6) goto label_0x6719dc;                          // 0x006718a0: beq $a0, $t6, 0x6719dc
    /* nop */                                                   // 0x006718a4: nop 
    if (a0 == t5) goto label_0x6719c4;                          // 0x006718a8: beq $a0, $t5, 0x6719c4
    /* nop */                                                   // 0x006718ac: nop 
    if (a0 == t4) goto label_0x6719ac;                          // 0x006718b0: beq $a0, $t4, 0x6719ac
    /* nop */                                                   // 0x006718b4: nop 
    if (a0 == t3) goto label_0x671994;                          // 0x006718b8: beq $a0, $t3, 0x671994
    /* nop */                                                   // 0x006718bc: nop 
    if (a0 == t2) goto label_0x67197c;                          // 0x006718c0: beq $a0, $t2, 0x67197c
    /* nop */                                                   // 0x006718c4: nop 
    if (a0 == t1) goto label_0x671954;                          // 0x006718c8: beq $a0, $t1, 0x671954
    /* nop */                                                   // 0x006718cc: nop 
    if (a0 == t0) goto label_0x671920;                          // 0x006718d0: beq $a0, $t0, 0x671920
    /* nop */                                                   // 0x006718d4: nop 
    if (a0 == a3) goto label_0x671908;                          // 0x006718d8: beq $a0, $a3, 0x671908
    /* nop */                                                   // 0x006718dc: nop 
    if (a0 == 0) goto label_0x6718f0;                           // 0x006718e0: beqz $a0, 0x6718f0
    /* nop */                                                   // 0x006718e4: nop 
    goto label_0x6719f0;                                        // 0x006718e8: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006718ec: lw $v0, 0x28($v0)
label_0x6718f0:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x006718f0: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671900;                          // 0x006718f4: bne $a0, $a1, 0x671900
    /* nop */                                                   // 0x006718f8: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x006718fc: sb $a3, 0x3c($v0)
label_0x671900:
    goto label_0x6719f0;                                        // 0x00671900: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671904: lw $v0, 0x28($v0)
label_0x671908:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671908: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671918;                          // 0x0067190c: bne $a0, $a1, 0x671918
    /* nop */                                                   // 0x00671910: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x00671914: sb $a3, 0x3c($v0)
label_0x671918:
    goto label_0x6719f0;                                        // 0x00671918: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x0067191c: lw $v0, 0x28($v0)
label_0x671920:
    if (a0 != t0) goto label_0x67194c;                          // 0x00671920: bne $a0, $t0, 0x67194c
    /* nop */                                                   // 0x00671924: nop 
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671928: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671944;                          // 0x0067192c: bne $a0, $a1, 0x671944
    /* nop */                                                   // 0x00671930: nop 
    a0 = *(int32_t*)((v0) + 0x50);                              // 0x00671934: lw $a0, 0x50($v0)
    if (a0 != v1) goto label_0x671944;                          // 0x00671938: bne $a0, $v1, 0x671944
    /* nop */                                                   // 0x0067193c: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x00671940: sb $a3, 0x3c($v0)
label_0x671944:
    goto label_0x6719f0;                                        // 0x00671944: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671948: lw $v0, 0x28($v0)
label_0x67194c:
    goto label_0x6719f0;                                        // 0x0067194c: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671950: lw $v0, 0x28($v0)
label_0x671954:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671954: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671974;                          // 0x00671958: bne $a0, $a1, 0x671974
    /* nop */                                                   // 0x0067195c: nop 
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x00671960: lw $a0, 0x44($v0)
    a0 = a0 & 1;                                                // 0x00671964: andi $a0, $a0, 1
    if (a0 != v1) goto label_0x671974;                          // 0x00671968: bne $a0, $v1, 0x671974
    /* nop */                                                   // 0x0067196c: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x00671970: sb $a3, 0x3c($v0)
label_0x671974:
    goto label_0x6719f0;                                        // 0x00671974: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671978: lw $v0, 0x28($v0)
label_0x67197c:
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x0067197c: lw $a0, 0x44($v0)
    if (a0 != a1) goto label_0x67198c;                          // 0x00671980: bne $a0, $a1, 0x67198c
    /* nop */                                                   // 0x00671984: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x00671988: sb $a3, 0x3c($v0)
label_0x67198c:
    goto label_0x6719f0;                                        // 0x0067198c: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671990: lw $v0, 0x28($v0)
label_0x671994:
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x00671994: lw $a0, 0x54($v0)
    if (a0 != a1) goto label_0x6719a4;                          // 0x00671998: bne $a0, $a1, 0x6719a4
    /* nop */                                                   // 0x0067199c: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x006719a0: sb $a3, 0x3c($v0)
label_0x6719a4:
    goto label_0x6719f0;                                        // 0x006719a4: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006719a8: lw $v0, 0x28($v0)
label_0x6719ac:
    a0 = *(int32_t*)((v0) + 0x70);                              // 0x006719ac: lw $a0, 0x70($v0)
    if (a0 != a1) goto label_0x6719bc;                          // 0x006719b0: bne $a0, $a1, 0x6719bc
    /* nop */                                                   // 0x006719b4: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x006719b8: sb $a3, 0x3c($v0)
label_0x6719bc:
    goto label_0x6719f0;                                        // 0x006719bc: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006719c0: lw $v0, 0x28($v0)
label_0x6719c4:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x006719c4: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x6719d4;                          // 0x006719c8: bne $a0, $a1, 0x6719d4
    /* nop */                                                   // 0x006719cc: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x006719d0: sb $a3, 0x3c($v0)
label_0x6719d4:
    goto label_0x6719f0;                                        // 0x006719d4: b 0x6719f0
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006719d8: lw $v0, 0x28($v0)
label_0x6719dc:
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x006719dc: lw $a0, 0x44($v0)
    if (a0 != a1) goto label_0x6719ec;                          // 0x006719e0: bne $a0, $a1, 0x6719ec
    /* nop */                                                   // 0x006719e4: nop 
    *(uint8_t*)((v0) + 0x3c) = a3;                              // 0x006719e8: sb $a3, 0x3c($v0)
label_0x6719ec:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x006719ec: lw $v0, 0x28($v0)
label_0x6719f0:
    if (v0 != 0) goto label_0x67188c;                           // 0x006719f0: bnez $v0, 0x67188c
    /* nop */                                                   // 0x006719f4: nop 
    v0 = 0;                                                     // 0x006719f8: move $v0, $zero
label_0x6719fc:
    return;                                                     // 0x006719fc: jr $ra
}