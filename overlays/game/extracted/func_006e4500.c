void func_006e4500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e4500: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e4504: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e4508: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e450c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e4510: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e4514: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e4518: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e451c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e4520: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e4524: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e4528: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e452c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e4530: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e4534: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e4538: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e453c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e4568;                           // 0x006e4540: bnez $v1, 0x6e4568
    s0 = s1 + 0x60;                                             // 0x006e4544: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e4548: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e454c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e456c;                           // 0x006e4550: bnez $v1, 0x6e456c
    v1 = 2;                                                     // 0x006e4554: addiu $v1, $zero, 2
    v1 = 0x800 << 16;                                           // 0x006e4558: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e455c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e4570;                           // 0x006e4560: beqz $v1, 0x6e4570
    /* nop */                                                   // 0x006e4564: nop 
label_0x6e4568:
    v1 = 2;                                                     // 0x006e4568: addiu $v1, $zero, 2
label_0x6e456c:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e456c: sb $v1, 4($s1)
label_0x6e4570:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x006e4570: lb $a1, 4($s1)
    a0 = 2;                                                     // 0x006e4574: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x6e4658;                          // 0x006e4578: beq $a1, $a0, 0x6e4658
    v1 = 1;                                                     // 0x006e457c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6e4630;                          // 0x006e4580: beq $a1, $v1, 0x6e4630
    /* nop */                                                   // 0x006e4584: nop 
    if (a1 == 0) goto label_0x6e4598;                           // 0x006e4588: beqz $a1, 0x6e4598
    v1 = a1 + 1;                                                // 0x006e458c: addiu $v1, $a1, 1
    goto label_0x6e46dc;                                        // 0x006e4590: b 0x6e46dc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e4594: ld $ra, 0x20($sp)
label_0x6e4598:
    v0 = 0xff;                                                  // 0x006e4598: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e459c: sb $v1, 4($s1)
    *(uint8_t*)((s1) + 3) = a0;                                 // 0x006e45a0: sb $a0, 3($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e45a4: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e45bc;                          // 0x006e45a8: beq $v1, $v0, 0x6e45bc
    /* nop */                                                   // 0x006e45ac: nop 
    a0 = v1 & 0xff;                                             // 0x006e45b0: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e45b4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e45b8: ori $a1, $zero, 0xffff
label_0x6e45bc:
    at = 0x49 << 16;                                            // 0x006e45bc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e45c0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e45c4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e45c8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e45cc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e45d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e45d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e45d8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e45dc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e45e0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e45e4: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e45e8: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e45ec: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e45f0: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e45f4: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006e45f8: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006e45fc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e4600: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e4604: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e4608: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e460c: sb $a3, 0($a0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006e4610: lw $a0, 0x10($s0)
    if (a0 == v1) goto label_0x6e4628;                          // 0x006e4614: beq $a0, $v1, 0x6e4628
    v1 = 0x3c;                                                  // 0x006e4618: addiu $v1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x006e461c: jal 0x579000
    a1 = 0x3c;                                                  // 0x006e4620: addiu $a1, $zero, 0x3c
    v1 = 0x3c;                                                  // 0x006e4624: addiu $v1, $zero, 0x3c
label_0x6e4628:
    goto label_0x6e46d8;                                        // 0x006e4628: b 0x6e46d8
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e462c: sh $v1, 0x18($s0)
label_0x6e4630:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e4630: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e4634: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e4638: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e463c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e46d8;                           // 0x006e4640: bnez $v1, 0x6e46d8
    /* nop */                                                   // 0x006e4644: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e4648: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e464c: addiu $v1, $v1, 1
    goto label_0x6e46d8;                                        // 0x006e4650: b 0x6e46d8
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4654: sb $v1, 4($s1)
label_0x6e4658:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e4658: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e465c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e4660: jal 0x543620
    a1 = 0;                                                     // 0x006e4664: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e4668: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e466c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e4670: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e46a8;                          // 0x006e4674: bne $v1, $v0, 0x6e46a8
    /* nop */                                                   // 0x006e4678: nop 
    v0 = v1 << 4;                                               // 0x006e467c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e4680: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e4684: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e4688: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e468c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e4690: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e4694: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e4698: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e469c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e46a0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e46a4: sb $zero, 0($v0)
label_0x6e46a8:
    at = 0x49 << 16;                                            // 0x006e46a8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e46ac: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e46b0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e46b4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e46b8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e46bc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e46c0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e46c4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e46c8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e46cc: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e46d0: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e46d4: move $a0, $s1
label_0x6e46d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e46d8: ld $ra, 0x20($sp)
label_0x6e46dc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e46dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e46e0: lq $s0, 0($sp)
    return;                                                     // 0x006e46e4: jr $ra
    sp = sp + 0x30;                                             // 0x006e46e8: addiu $sp, $sp, 0x30
}