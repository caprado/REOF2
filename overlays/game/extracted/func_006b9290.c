void func_006b9290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 3;                                                     // 0x006b9290: addiu $t1, $zero, 3
    if (a2 == t1) goto label_0x6b9394;                          // 0x006b9294: beq $a2, $t1, 0x6b9394
    v0 = 0x5100 << 16;                                          // 0x006b9298: lui $v0, 0x5100
    a3 = 2;                                                     // 0x006b929c: addiu $a3, $zero, 2
    if (a2 == a3) goto label_0x6b9348;                          // 0x006b92a0: beq $a2, $a3, 0x6b9348
    v0 = 0x5100 << 16;                                          // 0x006b92a4: lui $v0, 0x5100
    t0 = 1;                                                     // 0x006b92a8: addiu $t0, $zero, 1
    if (a2 == t0) goto label_0x6b9310;                          // 0x006b92ac: beq $a2, $t0, 0x6b9310
    v0 = 0x5100 << 16;                                          // 0x006b92b0: lui $v0, 0x5100
    if (a2 == 0) goto label_0x6b92c4;                           // 0x006b92b4: beqz $a2, 0x6b92c4
    v0 = 0x5100 << 16;                                          // 0x006b92b8: lui $v0, 0x5100
    goto label_0x6b93e4;                                        // 0x006b92bc: b 0x6b93e4
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006b92c0: sltiu $at, $a1, 6
label_0x6b92c4:
    v1 = 0x1000 << 16;                                          // 0x006b92c4: lui $v1, 0x1000
    t0 = 0x51000004;  // v0 | 4                                 // 0x006b92c8: ori $t0, $v0, 4
    a3 = 0xe;                                                   // 0x006b92cc: addiu $a3, $zero, 0xe
    v0 = 0x10000004;  // v1 | 4                                 // 0x006b92d0: ori $v0, $v1, 4
    *(uint32_t*)(a0) = v0;                                      // 0x006b92d4: sw $v0, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006b92d8: sw $zero, 4($a0)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006b92dc: dsll32 $v0, $v1, 0
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006b92e0: sw $zero, 8($a0)
    v1 = t1 | v0;                                               // 0x006b92e4: or $v1, $t1, $v0
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x006b92e8: sw $t0, 0xc($a0)
    v0 = 3 << 16;                                               // 0x006b92ec: lui $v0, 3
    *(uint64_t*)((a0) + 0x10) = v1;                             // 0x006b92f0: sd $v1, 0x10($a0)
    v1 = 0x0003000f;  // v0 | 0xf                               // 0x006b92f4: ori $v1, $v0, 0xf
    *(uint64_t*)((a0) + 0x18) = a3;                             // 0x006b92f8: sd $a3, 0x18($a0)
    v0 = 0x47;                                                  // 0x006b92fc: addiu $v0, $zero, 0x47
    *(uint64_t*)((a0) + 0x20) = v1;                             // 0x006b9300: sd $v1, 0x20($a0)
    *(uint64_t*)((a0) + 0x28) = v0;                             // 0x006b9304: sd $v0, 0x28($a0)
    goto label_0x6b93e0;                                        // 0x006b9308: b 0x6b93e0
    a0 = a0 + 0x30;                                             // 0x006b930c: addiu $a0, $a0, 0x30
label_0x6b9310:
    v1 = 0x1000 << 16;                                          // 0x006b9310: lui $v1, 0x1000
    a3 = 0x51000002;  // v0 | 2                                 // 0x006b9314: ori $a3, $v0, 2
    v0 = 0x10000002;  // v1 | 2                                 // 0x006b9318: ori $v0, $v1, 2
    *(uint32_t*)(a0) = v0;                                      // 0x006b931c: sw $v0, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006b9320: sw $zero, 4($a0)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006b9324: dsll32 $v0, $v1, 0
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006b9328: sw $zero, 8($a0)
    v1 = t0 | v0;                                               // 0x006b932c: or $v1, $t0, $v0
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006b9330: sw $a3, 0xc($a0)
    v0 = 0xe;                                                   // 0x006b9334: addiu $v0, $zero, 0xe
    *(uint64_t*)((a0) + 0x10) = v1;                             // 0x006b9338: sd $v1, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = v0;                             // 0x006b933c: sd $v0, 0x18($a0)
    goto label_0x6b93e0;                                        // 0x006b9340: b 0x6b93e0
    a0 = a0 + 0x20;                                             // 0x006b9344: addiu $a0, $a0, 0x20
label_0x6b9348:
    v1 = 0x1000 << 16;                                          // 0x006b9348: lui $v1, 0x1000
    t0 = 0x51000003;  // v0 | 3                                 // 0x006b934c: ori $t0, $v0, 3
    v0 = 0x10000003;  // v1 | 3                                 // 0x006b9350: ori $v0, $v1, 3
    *(uint32_t*)(a0) = v0;                                      // 0x006b9354: sw $v0, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006b9358: sw $zero, 4($a0)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006b935c: dsll32 $v0, $v1, 0
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006b9360: sw $zero, 8($a0)
    v1 = a3 | v0;                                               // 0x006b9364: or $v1, $a3, $v0
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x006b9368: sw $t0, 0xc($a0)
    a3 = 0xe;                                                   // 0x006b936c: addiu $a3, $zero, 0xe
    *(uint64_t*)((a0) + 0x10) = v1;                             // 0x006b9370: sd $v1, 0x10($a0)
    v0 = 3 << 16;                                               // 0x006b9374: lui $v0, 3
    v1 = 0x0003400f;  // v0 | 0x400f                            // 0x006b9378: ori $v1, $v0, 0x400f
    *(uint64_t*)((a0) + 0x18) = a3;                             // 0x006b937c: sd $a3, 0x18($a0)
    v0 = 0x47;                                                  // 0x006b9380: addiu $v0, $zero, 0x47
    *(uint64_t*)((a0) + 0x20) = v1;                             // 0x006b9384: sd $v1, 0x20($a0)
    *(uint64_t*)((a0) + 0x28) = v0;                             // 0x006b9388: sd $v0, 0x28($a0)
    goto label_0x6b93e0;                                        // 0x006b938c: b 0x6b93e0
    a0 = a0 + 0x30;                                             // 0x006b9390: addiu $a0, $a0, 0x30
label_0x6b9394:
    v1 = 0x1000 << 16;                                          // 0x006b9394: lui $v1, 0x1000
    a3 = 0x51000003;  // v0 | 3                                 // 0x006b9398: ori $a3, $v0, 3
    v0 = 0x10000003;  // v1 | 3                                 // 0x006b939c: ori $v0, $v1, 3
    *(uint32_t*)(a0) = v0;                                      // 0x006b93a0: sw $v0, 0($a0)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b93a4: dsll32 $v1, $v1, 0
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006b93a8: sw $zero, 4($a0)
    v0 = 2;                                                     // 0x006b93ac: addiu $v0, $zero, 2
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006b93b0: sw $zero, 8($a0)
    v0 = v0 | v1;                                               // 0x006b93b4: or $v0, $v0, $v1
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006b93b8: sw $a3, 0xc($a0)
    v1 = 0xe;                                                   // 0x006b93bc: addiu $v1, $zero, 0xe
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x006b93c0: sd $v0, 0x10($a0)
    v0 = 3 << 16;                                               // 0x006b93c4: lui $v0, 3
    *(uint64_t*)((a0) + 0x18) = v1;                             // 0x006b93c8: sd $v1, 0x18($a0)
    v0 = 0x0003000f;  // v0 | 0xf                               // 0x006b93cc: ori $v0, $v0, 0xf
    *(uint64_t*)((a0) + 0x20) = v0;                             // 0x006b93d0: sd $v0, 0x20($a0)
    v0 = 0x47;                                                  // 0x006b93d4: addiu $v0, $zero, 0x47
    *(uint64_t*)((a0) + 0x28) = v0;                             // 0x006b93d8: sd $v0, 0x28($a0)
    a0 = a0 + 0x30;                                             // 0x006b93dc: addiu $a0, $a0, 0x30
label_0x6b93e0:
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006b93e0: sltiu $at, $a1, 6
label_0x6b93e4:
    if (at == 0) goto label_0x6b9480;                           // 0x006b93e4: beqz $at, 0x6b9480
    v0 = 0x42;                                                  // 0x006b93e8: addiu $v0, $zero, 0x42
    v1 = 0x75 << 16;                                            // 0x006b93ec: lui $v1, 0x75
    v0 = a1 << 2;                                               // 0x006b93f0: sll $v0, $a1, 2
    v1 = 0x00754fe0;  // v1 + 0x4fe0                            // 0x006b93f4: addiu $v1, $v1, 0x4fe0
    v0 = v0 + v1;                                               // 0x006b93f8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b93fc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006b9400: jr $v0
    /* nop */                                                   // 0x006b9404: nop 
label_0x6b9408:
    v1 = 0x80;                                                  // 0x006b9408: addiu $v1, $zero, 0x80
    v0 = 0xa1;                                                  // 0x006b940c: addiu $v0, $zero, 0xa1
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b9410: dsll32 $v1, $v1, 0
    v0 = v0 | v1;                                               // 0x006b9414: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006b9418: sd $v0, 0($a0)
    goto label_0x6b947c;                                        // 0x006b941c: b 0x6b947c
    a0 = a0 + 8;                                                // 0x006b9420: addiu $a0, $a0, 8
label_0x6b9424:
    v1 = 0x80;                                                  // 0x006b9424: addiu $v1, $zero, 0x80
    v0 = 0x68;                                                  // 0x006b9428: addiu $v0, $zero, 0x68
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b942c: dsll32 $v1, $v1, 0
    v0 = v0 | v1;                                               // 0x006b9430: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006b9434: sd $v0, 0($a0)
    goto label_0x6b947c;                                        // 0x006b9438: b 0x6b947c
    a0 = a0 + 8;                                                // 0x006b943c: addiu $a0, $a0, 8
label_0x6b9440:
    v0 = 0x58;                                                  // 0x006b9440: addiu $v0, $zero, 0x58
    *(uint64_t*)(a0) = v0;                                      // 0x006b9444: sd $v0, 0($a0)
    goto label_0x6b947c;                                        // 0x006b9448: b 0x6b947c
    a0 = a0 + 8;                                                // 0x006b944c: addiu $a0, $a0, 8
label_0x6b9450:
    v0 = 0x44;                                                  // 0x006b9450: addiu $v0, $zero, 0x44
    *(uint64_t*)(a0) = v0;                                      // 0x006b9454: sd $v0, 0($a0)
    goto label_0x6b947c;                                        // 0x006b9458: b 0x6b947c
    a0 = a0 + 8;                                                // 0x006b945c: addiu $a0, $a0, 8
label_0x6b9460:
    v0 = 0x54;                                                  // 0x006b9460: addiu $v0, $zero, 0x54
    *(uint64_t*)(a0) = v0;                                      // 0x006b9464: sd $v0, 0($a0)
    goto label_0x6b947c;                                        // 0x006b9468: b 0x6b947c
    a0 = a0 + 8;                                                // 0x006b946c: addiu $a0, $a0, 8
label_0x6b9470:
    v0 = 0x54;                                                  // 0x006b9470: addiu $v0, $zero, 0x54
    *(uint64_t*)(a0) = v0;                                      // 0x006b9474: sd $v0, 0($a0)
    a0 = a0 + 8;                                                // 0x006b9478: addiu $a0, $a0, 8
label_0x6b947c:
    v0 = 0x42;                                                  // 0x006b947c: addiu $v0, $zero, 0x42
label_0x6b9480:
    *(uint64_t*)(a0) = v0;                                      // 0x006b9480: sd $v0, 0($a0)
    if (a2 != 0) goto label_0x6b949c;                           // 0x006b9484: bnez $a2, 0x6b949c
    a0 = a0 + 8;                                                // 0x006b9488: addiu $a0, $a0, 8
    *(uint64_t*)(a0) = 0;                                       // 0x006b948c: sd $zero, 0($a0)
    v0 = 8;                                                     // 0x006b9490: addiu $v0, $zero, 8
    *(uint64_t*)((a0) + 8) = v0;                                // 0x006b9494: sd $v0, 8($a0)
    a0 = a0 + 0x10;                                             // 0x006b9498: addiu $a0, $a0, 0x10
label_0x6b949c:
    return;                                                     // 0x006b949c: jr $ra
    v0 = a0;                                                    // 0x006b94a0: move $v0, $a0
}