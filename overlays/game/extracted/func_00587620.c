void func_00587620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00587620: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587624: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587628: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058762c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00587630: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00587634: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00587638: move $s1, $a0
    v0 = *(int16_t*)((a1) + 0x24);                              // 0x0058763c: lh $v0, 0x24($a1)
    if (v0 > 0) goto label_0x587650;                            // 0x00587640: bgtz $v0, 0x587650
    s0 = a1;                                                    // 0x00587644: move $s0, $a1
    goto label_0x5876c4;                                        // 0x00587648: b 0x5876c4
    v0 = 0;                                                     // 0x0058764c: move $v0, $zero
label_0x587650:
    func_00588c60();  // 588c60                                 // 0x00587650: jal 0x588c60
    /* nop */                                                   // 0x00587654: nop 
    a0 = *(int16_t*)((v0) + 8);                                 // 0x00587658: lh $a0, 8($v0)
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x0058765c: lh $v1, 0x24($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00587660: slt $at, $v1, $a0
    if (at == 0) goto label_0x5876c0;                           // 0x00587664: beqz $at, 0x5876c0
    /* nop */                                                   // 0x00587668: nop 
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x0058766c: lh $v0, 0x24($s0)
    v0 = v1 + v0;                                               // 0x00587670: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00587674: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00587678: dsra32 $v0, $v0, 0x10
    at = (a0 < v0) ? 1 : 0;                                     // 0x0058767c: slt $at, $a0, $v0
    if (at == 0) goto label_0x58769c;                           // 0x00587680: beqz $at, 0x58769c
    /* nop */                                                   // 0x00587684: nop 
    v0 = v0 - a0;                                               // 0x00587688: subu $v0, $v0, $a0
    *(uint16_t*)((s1) + 0x24) = a0;                             // 0x0058768c: sh $a0, 0x24($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00587690: dsll32 $v0, $v0, 0x10
    goto label_0x5876a4;                                        // 0x00587694: b 0x5876a4
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00587698: dsra32 $v0, $v0, 0x10
label_0x58769c:
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x0058769c: sh $v0, 0x24($s1)
    v0 = 0;                                                     // 0x005876a0: move $v0, $zero
label_0x5876a4:
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005876a4: sh $v0, 0x24($s0)
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005876a8: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x5876c0;                            // 0x005876ac: bgtz $v0, 0x5876c0
    s2 = 1;                                                     // 0x005876b0: addiu $s2, $zero, 1
    func_005860c0();  // 5860c0                                 // 0x005876b4: jal 0x5860c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005876b8: lbu $a0, 2($s0)
    s2 = 3;                                                     // 0x005876bc: addiu $s2, $zero, 3
label_0x5876c0:
    v0 = s2;                                                    // 0x005876c0: move $v0, $s2
label_0x5876c4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005876c4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005876c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005876cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005876d0: lq $s0, 0($sp)
    return;                                                     // 0x005876d4: jr $ra
    sp = sp + 0x40;                                             // 0x005876d8: addiu $sp, $sp, 0x40
}