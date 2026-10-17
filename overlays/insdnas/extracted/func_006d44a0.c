void func_006d44a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d44a0: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d44a4: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d44a8: lui $v1, 0x6e
    t2 = sp + 0x30;                                             // 0x006d44ac: addiu $t2, $sp, 0x30
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006d44b0: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x006d44b4: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x006d44b8: sd $s3, 0x78($sp)
    s3 = a3;                                                    // 0x006d44bc: move $s3, $a3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d44c0: sd $s4, 0x80($sp)
    s4 = sp + 0x40;                                             // 0x006d44c4: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d44c8: sd $s0, 0x60($sp)
    t0 = 0x6e << 16;                                            // 0x006d44cc: lui $t0, 0x6e
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x006d44d0: sd $s1, 0x68($sp)
    a3 = 0;                                                     // 0x006d44d4: move $a3, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d44d8: sd $ra, 0x88($sp)
    t5 = 0x006e0938;  // v0 + 0x938                             // 0x006d44dc: addiu $t5, $v0, 0x938
    /* ldl $t1, 7($t5) */                                       // 0x006d44e0: ldl $t1, 7($t5)
    /* ldr $t1, 0($t5) */                                       // 0x006d44e4: ldr $t1, 0($t5)
    t3 = g_006e0940;  // Global at 0x006e0940                   // 0x006d44e8: lw $t3, 8($t5)
    /* sdl $t1, 7($sp) */                                       // 0x006d44ec: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d44f0: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x006d44f4: sw $t3, 8($sp)
    t4 = 0x006e0948;  // v1 + 0x948                             // 0x006d44f8: addiu $t4, $v1, 0x948
    /* ldl $v0, 7($t4) */                                       // 0x006d44fc: ldl $v0, 7($t4)
    /* ldr $v0, 0($t4) */                                       // 0x006d4500: ldr $v0, 0($t4)
    /* sdl $v0, 7($t2) */                                       // 0x006d4504: sdl $v0, 7($t2)
    /* sdr $v0, 0($t2) */                                       // 0x006d4508: sdr $v0, 0($t2)
    t1 = a0;                                                    // 0x006d450c: move $t1, $a0
    a0 = 0x006e0950;  // t0 + 0x950                             // 0x006d4510: addiu $a0, $t0, 0x950
    /* ldl $t5, 7($a0) */                                       // 0x006d4514: ldl $t5, 7($a0)
    /* ldr $t5, 0($a0) */                                       // 0x006d4518: ldr $t5, 0($a0)
    /* sdl $t5, 7($s4) */                                       // 0x006d451c: sdl $t5, 7($s4)
    /* sdr $t5, 0($s4) */                                       // 0x006d4520: sdr $t5, 0($s4)
    /* nop */                                                   // 0x006d4524: nop 
label_0x6d4528:
    v0 = t1 + a3;                                               // 0x006d4528: addu $v0, $t1, $a3
    a0 = s2 + a3;                                               // 0x006d452c: addu $a0, $s2, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d4530: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d4534: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x006d4538: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x6d4528;                           // 0x006d453c: bnez $v0, 0x6d4528
    *(uint8_t*)(a0) = v1;                                       // 0x006d4540: sb $v1, 0($a0)
    t0 = sp + 0x18;                                             // 0x006d4544: addiu $t0, $sp, 0x18
    a3 = 0;                                                     // 0x006d4548: move $a3, $zero
    /* nop */                                                   // 0x006d454c: nop 
label_0x6d4550:
    v0 = a1 + a3;                                               // 0x006d4550: addu $v0, $a1, $a3
    a0 = t0 + a3;                                               // 0x006d4554: addu $a0, $t0, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d4558: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d455c: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x006d4560: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x6d4550;                           // 0x006d4564: bnez $v0, 0x6d4550
    *(uint8_t*)(a0) = v1;                                       // 0x006d4568: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x006d456c: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x006d4570: move $a1, $zero
    /* nop */                                                   // 0x006d4574: nop 
label_0x6d4578:
    v0 = a2 + a1;                                               // 0x006d4578: addu $v0, $a2, $a1
    a0 = a3 + a1;                                               // 0x006d457c: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d4580: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d4584: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x006d4588: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x6d4578;                           // 0x006d458c: bnez $v0, 0x6d4578
    *(uint8_t*)(a0) = v1;                                       // 0x006d4590: sb $v1, 0($a0)
    s0 = 0x6e << 16;                                            // 0x006d4594: lui $s0, 0x6e
    a1 = t2;                                                    // 0x006d4598: move $a1, $t2
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d459c: addiu $s0, $s0, -0x16a8
    v0 = 8;                                                     // 0x006d45a0: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x006d45a4: move $a0, $s0
    func_006d39c8();  // 6d39c8                                 // 0x006d45a8: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006d45ac: sw $v0, 0x50($sp)
    a0 = s0;                                                    // 0x006d45b0: move $a0, $s0
    a1 = s4;                                                    // 0x006d45b4: move $a1, $s4
    func_006d39c8();  // 6d39c8                                 // 0x006d45b8: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d45bc: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d45c0: lui $t1, 0x6c
    a0 = s2;                                                    // 0x006d45c4: move $a0, $s2
    a2 = s1;                                                    // 0x006d45c8: move $a2, $s1
    a3 = v0;                                                    // 0x006d45cc: move $a3, $v0
    t1 = 0x006c3c28;  // t1 + 0x3c28                            // 0x006d45d0: addiu $t1, $t1, 0x3c28
    t2 = s3;                                                    // 0x006d45d4: move $t2, $s3
    a1 = sp;                                                    // 0x006d45d8: move $a1, $sp
    func_006d4170();  // 6d4170                                 // 0x006d45dc: jal 0x6d4170
    t0 = sp + 0x50;                                             // 0x006d45e0: addiu $t0, $sp, 0x50
    a0 = 0x17;                                                  // 0x006d45e4: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x006d45e8: addiu $v1, $sp, 0x27
    /* nop */                                                   // 0x006d45ec: nop 
label_0x6d45f0:
    a0 = a0 + -1;                                               // 0x006d45f0: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x006d45f4: sb $zero, 0($v1)
    /* nop */                                                   // 0x006d45f8: nop 
    /* nop */                                                   // 0x006d45fc: nop 
    /* nop */                                                   // 0x006d4600: nop 
    if (a0 >= 0) goto label_0x6d45f0;                           // 0x006d4604: bgez $a0, 0x6d45f0
    v1 = v1 + -1;                                               // 0x006d4608: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d460c: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006d4610: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006d4614: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006d4618: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d461c: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d4620: ld $ra, 0x88($sp)
    return;                                                     // 0x006d4624: jr $ra
    sp = sp + 0x90;                                             // 0x006d4628: addiu $sp, $sp, 0x90
}