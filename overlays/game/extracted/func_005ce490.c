void func_005ce490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005ce490: addiu $sp, $sp, -0x70
    at = 0x31 << 16;                                            // 0x005ce494: lui $at, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005ce498: sd $ra, 0x60($sp)
    v0 = -1;                                                    // 0x005ce49c: addiu $v0, $zero, -1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005ce4a0: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ce4a4: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005ce4a8: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ce4ac: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ce4b0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ce4b4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ce4b8: swc1 $f20, 0($sp)
    a0 = g_00313854;  // Global at 0x00313854                   // 0x005ce4bc: lw $a0, 0x3854($at)
    t2 = *(int32_t*)(a0);                                       // 0x005ce4c0: lw $t2, 0($a0)
    if (t2 != 0) goto label_0x5ce4d4;                           // 0x005ce4c4: bnez $t2, 0x5ce4d4
    a0 = a0 + 4;                                                // 0x005ce4c8: addiu $a0, $a0, 4
    goto label_0x5ce670;                                        // 0x005ce4cc: b 0x5ce670
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ce4d0: ld $ra, 0x60($sp)
label_0x5ce4d4:
    v1 = (int64_t)a1 << 0x38;                                   // 0x005ce4d4: dsll32 $v1, $a1, 0x18
    t1 = 0;                                                     // 0x005ce4d8: move $t1, $zero
    a1 = 0x49 << 16;                                            // 0x005ce4dc: lui $a1, 0x49
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ce4e0: dsra32 $v1, $v1, 0x18
    a1 = 0x00490110;  // a1 + 0x110                             // 0x005ce4e4: addiu $a1, $a1, 0x110
    t0 = v1 & 0xffff;                                           // 0x005ce4e8: andi $t0, $v1, 0xffff
    a1 = a1 + v1;                                               // 0x005ce4ec: addu $a1, $a1, $v1
    t0 = t0 << 8;                                               // 0x005ce4f0: sll $t0, $t0, 8
    a1 = *(uint8_t*)(a1);                                       // 0x005ce4f4: lbu $a1, 0($a1)
    a1 = t0 | a1;                                               // 0x005ce4f8: or $a1, $t0, $a1
    t0 = a1 & 0xffff;                                           // 0x005ce4fc: andi $t0, $a1, 0xffff
    a1 = t1 << 1;                                               // 0x005ce500: sll $a1, $t1, 1
label_0x5ce504:
    a1 = a0 + a1;                                               // 0x005ce504: addu $a1, $a0, $a1
    a1 = *(uint16_t*)(a1);                                      // 0x005ce508: lhu $a1, 0($a1)
    if (t0 != a1) goto label_0x5ce51c;                          // 0x005ce50c: bne $t0, $a1, 0x5ce51c
    /* nop */                                                   // 0x005ce510: nop 
    goto label_0x5ce528;                                        // 0x005ce514: b 0x5ce528
    v0 = t1;                                                    // 0x005ce518: move $v0, $t1
label_0x5ce51c:
    t1 = t1 + 1;                                                // 0x005ce51c: addiu $t1, $t1, 1
    if (t1 != t2) goto label_0x5ce504;                          // 0x005ce520: bne $t1, $t2, 0x5ce504
    a1 = t1 << 1;                                               // 0x005ce524: sll $a1, $t1, 1
label_0x5ce528:
    if (t1 != t2) goto label_0x5ce53c;                          // 0x005ce528: bne $t1, $t2, 0x5ce53c
    /* nop */                                                   // 0x005ce52c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005ce530: dsll32 $v0, $v0, 0x18
    goto label_0x5ce66c;                                        // 0x005ce534: b 0x5ce66c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005ce538: dsra32 $v0, $v0, 0x18
label_0x5ce53c:
    v0 = t2 + v0;                                               // 0x005ce53c: addu $v0, $t2, $v0
    a1 = t2 << 2;                                               // 0x005ce540: sll $a1, $t2, 2
    v0 = v0 << 1;                                               // 0x005ce544: sll $v0, $v0, 1
    a1 = a0 + a1;                                               // 0x005ce548: addu $a1, $a0, $a1
    v0 = a0 + v0;                                               // 0x005ce54c: addu $v0, $a0, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x005ce550: lhu $v0, 0($v0)
    s1 = a1 + v0;                                               // 0x005ce554: addu $s1, $a1, $v0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x005ce558: lw $a1, 4($s1)
    a0 = *(int32_t*)(s1);                                       // 0x005ce55c: lw $a0, 0($s1)
    v0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x005ce560: mult $v0, $a0, $a1
    if (v0 != 0) goto label_0x5ce574;                           // 0x005ce564: bnez $v0, 0x5ce574
    /* nop */                                                   // 0x005ce568: nop 
    goto label_0x5ce66c;                                        // 0x005ce56c: b 0x5ce66c
    v0 = -1;                                                    // 0x005ce570: addiu $v0, $zero, -1
label_0x5ce574:
    v0 = a0 + 2;                                                // 0x005ce574: addiu $v0, $a0, 2
    t0 = (int64_t)a2 << 0x38;                                   // 0x005ce578: dsll32 $t0, $a2, 0x18
    a2 = (int64_t)a3 << 0x38;                                   // 0x005ce57c: dsll32 $a2, $a3, 0x18
    v0 = v0 << 2;                                               // 0x005ce580: sll $v0, $v0, 2
    t0 = (int64_t)t0 >> 0x38;                                   // 0x005ce584: dsra32 $t0, $t0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005ce588: dsra32 $a2, $a2, 0x18
    a3 = s1 + v0;                                               // 0x005ce58c: addu $a3, $s1, $v0
    goto label_0x5ce5c4;                                        // 0x005ce590: b 0x5ce5c4
    a0 = 0;                                                     // 0x005ce594: move $a0, $zero
label_0x5ce598:
    v0 = *(int32_t*)(a3);                                       // 0x005ce598: lw $v0, 0($a3)
    s3 = s1 + v0;                                               // 0x005ce59c: addu $s3, $s1, $v0
    v0 = *(int8_t*)((s3) + 1);                                  // 0x005ce5a0: lb $v0, 1($s3)
    if (v0 != t0) goto label_0x5ce5c0;                          // 0x005ce5a4: bne $v0, $t0, 0x5ce5c0
    a3 = a3 + 4;                                                // 0x005ce5a8: addiu $a3, $a3, 4
    v0 = *(int8_t*)(s3);                                        // 0x005ce5ac: lb $v0, 0($s3)
    if (v0 == a2) goto label_0x5ce5d0;                          // 0x005ce5b0: beq $v0, $a2, 0x5ce5d0
    /* nop */                                                   // 0x005ce5b4: nop 
    if (v1 == a2) goto label_0x5ce5d0;                          // 0x005ce5b8: beq $v1, $a2, 0x5ce5d0
    /* nop */                                                   // 0x005ce5bc: nop 
label_0x5ce5c0:
    a0 = a0 + 1;                                                // 0x005ce5c0: addiu $a0, $a0, 1
label_0x5ce5c4:
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x005ce5c4: slt $v0, $a0, $a1
    if (v0 != 0) goto label_0x5ce598;                           // 0x005ce5c8: bnez $v0, 0x5ce598
    /* nop */                                                   // 0x005ce5cc: nop 
label_0x5ce5d0:
    if (a0 == a1) goto label_0x5ce5e8;                          // 0x005ce5d0: beq $a0, $a1, 0x5ce5e8
    v0 = -1;                                                    // 0x005ce5d4: addiu $v0, $zero, -1
    v0 = *(int8_t*)((s3) + 2);                                  // 0x005ce5d8: lb $v0, 2($s3)
    if (v0 != 0) goto label_0x5ce5f0;                           // 0x005ce5dc: bnez $v0, 0x5ce5f0
    s0 = 0;                                                     // 0x005ce5e0: move $s0, $zero
    v0 = -1;                                                    // 0x005ce5e4: addiu $v0, $zero, -1
label_0x5ce5e8:
    goto label_0x5ce66c;                                        // 0x005ce5e8: b 0x5ce66c
    /* nop */                                                   // 0x005ce5ec: nop 
label_0x5ce5f0:
    goto label_0x5ce658;                                        // 0x005ce5f0: b 0x5ce658
    v0 = *(int8_t*)((s3) + 2);                                  // 0x005ce5f4: lb $v0, 2($s3)
label_0x5ce5f8:
    v0 = *(int32_t*)(s1);                                       // 0x005ce5f8: lw $v0, 0($s1)
    v1 = *(int8_t*)((v1) + 3);                                  // 0x005ce5fc: lb $v1, 3($v1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005ce600: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ce614;                           // 0x005ce604: bnez $v0, 0x5ce614
    v0 = v1 << 2;                                               // 0x005ce608: sll $v0, $v1, 2
    goto label_0x5ce66c;                                        // 0x005ce60c: b 0x5ce66c
    v0 = -1;                                                    // 0x005ce610: addiu $v0, $zero, -1
label_0x5ce614:
    a0 = s4;                                                    // 0x005ce614: move $a0, $s4
    v0 = s1 + v0;                                               // 0x005ce618: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 8);                                 // 0x005ce61c: lw $v0, 8($v0)
    func_00191ac0();  // 191ac0                                 // 0x005ce620: jal 0x191ac0
    a1 = s1 + v0;                                               // 0x005ce624: addu $a1, $s1, $v0
    if (s0 != 0) goto label_0x5ce63c;                           // 0x005ce628: bnez $s0, 0x5ce63c
    /* nop */                                                   // 0x005ce62c: nop 
    FPU_F20 = FPU_F0;                                           // 0x005ce630: mov.s $f20, $f0
    goto label_0x5ce650;                                        // 0x005ce634: b 0x5ce650
    s2 = 0;                                                     // 0x005ce638: move $s2, $zero
label_0x5ce63c:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005ce63c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5ce650;                         // 0x005ce640: bc1f 0x5ce650
    /* nop */                                                   // 0x005ce644: nop 
    FPU_F20 = FPU_F0;                                           // 0x005ce648: mov.s $f20, $f0
    s2 = s0;                                                    // 0x005ce64c: move $s2, $s0
label_0x5ce650:
    s0 = s0 + 1;                                                // 0x005ce650: addiu $s0, $s0, 1
    v0 = *(int8_t*)((s3) + 2);                                  // 0x005ce654: lb $v0, 2($s3)
label_0x5ce658:
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005ce658: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5ce5f8;                           // 0x005ce65c: bnez $v0, 0x5ce5f8
    v1 = s3 + s0;                                               // 0x005ce660: addu $v1, $s3, $s0
    v0 = (int64_t)s2 << 0x38;                                   // 0x005ce664: dsll32 $v0, $s2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005ce668: dsra32 $v0, $v0, 0x18
label_0x5ce66c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ce66c: ld $ra, 0x60($sp)
label_0x5ce670:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ce670: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005ce674: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005ce678: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005ce67c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005ce680: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ce684: lq $s0, 0x10($sp)
    return;                                                     // 0x005ce688: jr $ra
    sp = sp + 0x70;                                             // 0x005ce68c: addiu $sp, $sp, 0x70
}