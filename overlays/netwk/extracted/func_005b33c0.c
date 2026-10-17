void func_005b33c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b33c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b33c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b33c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b33cc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005b33d0: lb $v1, 4($a0)
    s0 = a0;                                                    // 0x005b33d4: move $s0, $a0
    a0 = 1;                                                     // 0x005b33d8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5b3424;                          // 0x005b33dc: beq $v1, $a0, 0x5b3424
    /* nop */                                                   // 0x005b33e0: nop 
    if (v1 == 0) goto label_0x5b33f4;                           // 0x005b33e4: beqz $v1, 0x5b33f4
    /* nop */                                                   // 0x005b33e8: nop 
    goto label_0x5b34b0;                                        // 0x005b33ec: b 0x5b34b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b33f0: ld $ra, 0x20($sp)
label_0x5b33f4:
    v0 = v1 + 1;                                                // 0x005b33f4: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b33f8: sb $v0, 4($s0)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005b33fc: lb $v0, 3($s0)
    if (v0 == 0) goto label_0x5b3424;                           // 0x005b3400: beqz $v0, 0x5b3424
    /* nop */                                                   // 0x005b3404: nop 
    v1 = *(uint16_t*)((s0) + 0x24);                             // 0x005b3408: lhu $v1, 0x24($s0)
    v0 = 0xff80 << 16;                                          // 0x005b340c: lui $v0, 0xff80
    v0 = 0xff804000;  // v0 | 0x4000                            // 0x005b3410: ori $v0, $v0, 0x4000
    v1 = v1 | 0x400;                                            // 0x005b3414: ori $v1, $v1, 0x400
    *(uint16_t*)((s0) + 0x24) = v1;                             // 0x005b3418: sh $v1, 0x24($s0)
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x005b341c: sw $v0, 0x2c($s0)
    *(uint16_t*)((s0) + 0x3a) = a0;                             // 0x005b3420: sh $a0, 0x3a($s0)
label_0x5b3424:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005b3424: lbu $v1, 2($s0)
    v0 = 0x5e << 16;                                            // 0x005b3428: lui $v0, 0x5e
    v0 = 0x005dc718;  // v0 + -0x38e8                           // 0x005b342c: addiu $v0, $v0, -0x38e8
    v1 = v1 << 2;                                               // 0x005b3430: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b3434: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x005b3438: lw $s1, 0($v0)
label_0x5b343c:
    func_005460a0();  // 5460a0                                 // 0x005b343c: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x005b3440: lb $a0, 1($s1)
    func_00546080();  // 546080                                 // 0x005b3444: jal 0x546080
    a0 = *(int8_t*)((s1) + 2);                                  // 0x005b3448: lb $a0, 2($s1)
    a1 = *(int16_t*)((s1) + 6);                                 // 0x005b344c: lh $a1, 6($s1)
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005b3450: lb $a2, 3($s1)
    a3 = *(int32_t*)((s1) + 8);                                 // 0x005b3454: lw $a3, 8($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b3458: jal 0x545fa0
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005b345c: lh $a0, 4($s1)
    v1 = *(int8_t*)(s1);                                        // 0x005b3460: lb $v1, 0($s1)
    if (v1 != 0) goto label_0x5b3474;                           // 0x005b3464: bnez $v1, 0x5b3474
    /* nop */                                                   // 0x005b3468: nop 
    goto label_0x5b343c;                                        // 0x005b346c: b 0x5b343c
    s1 = s1 + 0xc;                                              // 0x005b3470: addiu $s1, $s1, 0xc
label_0x5b3474:
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005b3474: lb $v1, 3($s0)
    if (v1 == 0) goto label_0x5b34ac;                           // 0x005b3478: beqz $v1, 0x5b34ac
    /* nop */                                                   // 0x005b347c: nop 
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x005b3480: sh $zero, 0x42($s0)
    v1 = 0x40;                                                  // 0x005b3484: addiu $v1, $zero, 0x40
    *(uint16_t*)((s0) + 0x44) = v1;                             // 0x005b3488: sh $v1, 0x44($s0)
    *(uint16_t*)((s0) + 0x46) = v1;                             // 0x005b348c: sh $v1, 0x46($s0)
    a0 = *(int16_t*)((s0) + 0x40);                              // 0x005b3490: lh $a0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0x3a);                              // 0x005b3494: lh $v1, 0x3a($s0)
    v1 = a0 - v1;                                               // 0x005b3498: subu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x40) = v1;                             // 0x005b349c: sh $v1, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0x40);                              // 0x005b34a0: lh $v1, 0x40($s0)
    v1 = v1 & 0x3f;                                             // 0x005b34a4: andi $v1, $v1, 0x3f
    *(uint16_t*)((s0) + 0x40) = v1;                             // 0x005b34a8: sh $v1, 0x40($s0)
label_0x5b34ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b34ac: ld $ra, 0x20($sp)
label_0x5b34b0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b34b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b34b4: lq $s0, 0($sp)
    return;                                                     // 0x005b34b8: jr $ra
    sp = sp + 0x30;                                             // 0x005b34bc: addiu $sp, $sp, 0x30
}