void func_00662600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00662600: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00662604: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00662608: sq $s0, 0($sp)
    goto label_0x6626d0;                                        // 0x0066260c: b 0x6626d0
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662610: lw $s0, -0x6134($gp)
label_0x662614:
    v1 = *(int8_t*)(s0);                                        // 0x00662614: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6626c8;                           // 0x00662618: beqz $v1, 0x6626c8
    /* nop */                                                   // 0x0066261c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00662620: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x6626c8;                           // 0x00662624: beqz $v1, 0x6626c8
    a0 = s0 + 0x38;                                             // 0x00662628: addiu $a0, $s0, 0x38
    func_00596a60();  // 596a60                                 // 0x0066262c: jal 0x596a60
    a1 = 1;                                                     // 0x00662630: addiu $a1, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00662634: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00662638: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6626c8;                           // 0x0066263c: bnez $v1, 0x6626c8
    at = 0x49 << 16;                                            // 0x00662640: lui $at, 0x49
    v1 = g_00490103;  // Global at 0x00490103                   // 0x00662644: lbu $v1, 0x103($at)
    if (v1 != 0) goto label_0x6626c8;                           // 0x00662648: bnez $v1, 0x6626c8
    /* nop */                                                   // 0x0066264c: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00662650: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00662654: jalr $v0
    a0 = s0;                                                    // 0x00662658: move $a0, $s0
    a0 = 1;                                                     // 0x0066265c: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x00662660: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0x198) = a0;                             // 0x00662664: sb $a0, 0x198($s0)
    a1 = *(uint8_t*)((s0) + 0xfd0);                             // 0x00662668: lbu $a1, 0xfd0($s0)
    if (a1 == v1) goto label_0x6626cc;                          // 0x0066266c: beq $a1, $v1, 0x6626cc
    a0 = a1 << 6;                                               // 0x00662670: sll $a0, $a1, 6
    v1 = 0x3c << 16;                                            // 0x00662674: lui $v1, 0x3c
    a0 = a0 + a1;                                               // 0x00662678: addu $a0, $a0, $a1
    v1 = 0x003bd500;  // v1 + -0x2b00                           // 0x0066267c: addiu $v1, $v1, -0x2b00
    a0 = a0 << 3;                                               // 0x00662680: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x00662684: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00662688: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0066268c: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x00662690: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6626cc;                           // 0x00662694: beqz $v1, 0x6626cc
    /* nop */                                                   // 0x00662698: nop 
    a1 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0066269c: lhu $a1, 0xbc8($s0)
    v0 = 0x35 << 16;                                            // 0x006626a0: lui $v0, 0x35
    v0 = 0x00356ba0;  // v0 + 0x6ba0                            // 0x006626a4: addiu $v0, $v0, 0x6ba0
    a2 = s0;                                                    // 0x006626a8: move $a2, $s0
    v1 = a1 << 2;                                               // 0x006626ac: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006626b0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006626b4: sll $v1, $v1, 2
    func_00347190();  // 347190                                 // 0x006626b8: jal 0x347190
    a1 = v0 + v1;                                               // 0x006626bc: addu $a1, $v0, $v1
    goto label_0x6626d0;                                        // 0x006626c0: b 0x6626d0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006626c4: lw $s0, 0x1c($s0)
label_0x6626c8:
    *(uint8_t*)((s0) + 0x198) = 0;                              // 0x006626c8: sb $zero, 0x198($s0)
label_0x6626cc:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006626cc: lw $s0, 0x1c($s0)
label_0x6626d0:
    if (s0 != 0) goto label_0x662614;                           // 0x006626d0: bnez $s0, 0x662614
    /* nop */                                                   // 0x006626d4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006626d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006626dc: lq $s0, 0($sp)
    return;                                                     // 0x006626e0: jr $ra
    sp = sp + 0x20;                                             // 0x006626e4: addiu $sp, $sp, 0x20
}