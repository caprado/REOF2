void func_00668430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668430: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668434: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066843c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668440: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x668504;                          // 0x00668444: beq $a1, $v1, 0x668504
    s0 = a0;                                                    // 0x00668448: move $s0, $a0
    if (a1 == 0) goto label_0x66848c;                           // 0x0066844c: beqz $a1, 0x66848c
    a0 = s0;                                                    // 0x00668450: move $a0, $s0
    v1 = 0xff;                                                  // 0x00668454: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x668468;                          // 0x00668458: beq $a1, $v1, 0x668468
    /* nop */                                                   // 0x0066845c: nop 
    goto label_0x668530;                                        // 0x00668460: b 0x668530
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668464: ld $ra, 0x10($sp)
label_0x668468:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668468: lbu $v1, 0xd3f($s0)
    v0 = 0x11;                                                  // 0x0066846c: addiu $v0, $zero, 0x11
    v1 = v1 + 1;                                                // 0x00668470: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd3f) = v1;                             // 0x00668474: sb $v1, 0xd3f($s0)
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668478: lbu $v1, 0xd3f($s0)
    v1 = v1 & 7;                                                // 0x0066847c: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xd3f) = v1;                             // 0x00668480: sb $v1, 0xd3f($s0)
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668484: sb $v0, 0xc54($s0)
    a0 = s0;                                                    // 0x00668488: move $a0, $s0
label_0x66848c:
    func_00614680();  // 614680                                 // 0x0066848c: jal 0x614680
    /* nop */                                                   // 0x00668490: nop 
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668494: sw $v0, -0x5f74($gp)
    a0 = s0;                                                    // 0x00668498: move $a0, $s0
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066849c: lw $v0, -0x5f74($gp)
    func_0066afe0();  // 66afe0                                 // 0x006684a0: jal 0x66afe0
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x006684a4: sw $v0, 0x11c($s0)
    v1 = 1;                                                     // 0x006684a8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006684ac: sb $v1, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x006684b0: lbu $v0, 0xb37($s0)
    if (v0 != v1) goto label_0x6684d0;                          // 0x006684b4: bne $v0, $v1, 0x6684d0
    /* nop */                                                   // 0x006684b8: nop 
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x006684bc: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d10;  // gp-0x73e0                              // 0x006684c0: addiu $v0, $gp, -0x73e0
    v0 = v0 + v1;                                               // 0x006684c4: addu $v0, $v0, $v1
    goto label_0x6684e0;                                        // 0x006684c8: b 0x6684e0
    a1 = *(uint8_t*)(v0);                                       // 0x006684cc: lbu $a1, 0($v0)
label_0x6684d0:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x006684d0: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d18;  // gp-0x73d8                              // 0x006684d4: addiu $v0, $gp, -0x73d8
    v0 = v0 + v1;                                               // 0x006684d8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006684dc: lbu $a1, 0($v0)
label_0x6684e0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006684e0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006684e4: move $a0, $s0
    a2 = 0;                                                     // 0x006684e8: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x006684ec: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x006684f0: mov.s $f13, $f12
    func_0055ef80();  // 55ef80                                 // 0x006684f4: jal 0x55ef80
    a0 = s0;                                                    // 0x006684f8: move $a0, $s0
    goto label_0x66852c;                                        // 0x006684fc: b 0x66852c
    /* nop */                                                   // 0x00668500: nop 
label_0x668504:
    v0 = 0x3f80 << 16;                                          // 0x00668504: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668508: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0066850c: jal 0x55eb00
    /* nop */                                                   // 0x00668510: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668514: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668518: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x66852c;                           // 0x0066851c: blez $v1, 0x66852c
    a0 = s0;                                                    // 0x00668520: move $a0, $s0
    func_00669920();  // 669920                                 // 0x00668524: jal 0x669920
    /* nop */                                                   // 0x00668528: nop 
label_0x66852c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066852c: ld $ra, 0x10($sp)
label_0x668530:
    s0 = *(vec128_t*)(sp);                                      // 0x00668530: lq $s0, 0($sp)
    return;                                                     // 0x00668534: jr $ra
    sp = sp + 0x20;                                             // 0x00668538: addiu $sp, $sp, 0x20
}