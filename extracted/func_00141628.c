void func_00141628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00141628: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0014162c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00141630: sd $ra, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00141634: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00141638: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0014163c: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x00141640: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00141644: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00141648: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0014164c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x00141650: move $s4, $a2
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00141654: slti $v0, $s2, 0x20
label_0x141658:
    if (v0 == 0) goto label_0x1416a4;                           // 0x00141658: beqz $v0, 0x1416a4
    v0 = 0x25 << 16;                                            // 0x0014165c: lui $v0, 0x25
    a0 = s0;                                                    // 0x00141660: move $a0, $s0
    v0 = (int64_t)s2 << 0x20;                                   // 0x00141664: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00141668: dsra32 $v0, $v0, 0
    a1 = 0xa;                                                   // 0x0014166c: addiu $a1, $zero, 0xa
    func_0010fe58();  // 10fe58                                 // 0x00141670: jal 0x10fe58
    s1 = s3 + v0;                                               // 0x00141674: addu $s1, $s3, $v0
    a0 = s0;                                                    // 0x00141678: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x0014167c: andi $v0, $v0, 0xff
    a1 = 0xa;                                                   // 0x00141680: addiu $a1, $zero, 0xa
    *(uint8_t*)(s1) = v0;                                       // 0x00141684: sb $v0, 0($s1)
    func_0010f7c0();  // 10f7c0                                 // 0x00141688: jal 0x10f7c0
    s2 = s2 + 1;                                                // 0x0014168c: daddiu $s2, $s2, 1
    s0 = v0;                                                    // 0x00141690: move $s0, $v0
    if (s0 != 0) goto label_0x141658;                           // 0x00141694: bnez $s0, 0x141658
    v0 = (s2 < 0x20) ? 1 : 0;                                   // 0x00141698: slti $v0, $s2, 0x20
    *(uint8_t*)(s1) = 0;                                        // 0x0014169c: sb $zero, 0($s1)
    v0 = 0x25 << 16;                                            // 0x001416a0: lui $v0, 0x25
label_0x1416a4:
    s2 = 0;                                                     // 0x001416a4: move $s2, $zero
    s0 = 0x00255f80;  // v0 + 0x5f80                            // 0x001416a8: addiu $s0, $v0, 0x5f80
    func_0010ae00();  // 10ae00                                 // 0x001416ac: jal 0x10ae00
    a0 = s0;                                                    // 0x001416b0: move $a0, $s0
    v1 = s4 + -1;                                               // 0x001416b4: daddiu $v1, $s4, -1
    v0 = (int64_t)v0 << 0x20;                                   // 0x001416b8: dsll32 $v0, $v0, 0
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x001416bc: dsrl32 $a1, $v0, 0
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x001416c0: slt $v0, $a1, $v1
    if (v0 == 0) a1 = v1;                                       // 0x001416c4: movz $a1, $v1, $v0
    if (a1 <= 0) goto label_0x141708;                           // 0x001416c8: blez $a1, 0x141708
    /* nop */                                                   // 0x001416cc: nop 
    a3 = s0;                                                    // 0x001416d0: move $a3, $s0
    a2 = a1 + -1;                                               // 0x001416d4: daddiu $a2, $a1, -1
label_0x1416d8:
    v0 = (int64_t)a2 << 0x20;                                   // 0x001416d8: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001416dc: dsra32 $v0, $v0, 0
    a2 = a2 + -1;                                               // 0x001416e0: daddiu $a2, $a2, -1
    v0 = v0 + a3;                                               // 0x001416e4: addu $v0, $v0, $a3
    v1 = (int64_t)s2 << 0x20;                                   // 0x001416e8: dsll32 $v1, $s2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x001416ec: dsra32 $v1, $v1, 0
    a0 = *(uint8_t*)(v0);                                       // 0x001416f0: lbu $a0, 0($v0)
    s2 = s2 + 1;                                                // 0x001416f4: daddiu $s2, $s2, 1
    v1 = s3 + v1;                                               // 0x001416f8: addu $v1, $s3, $v1
    v0 = (s2 < a1) ? 1 : 0;                                     // 0x001416fc: slt $v0, $s2, $a1
    if (v0 != 0) goto label_0x1416d8;                           // 0x00141700: bnez $v0, 0x1416d8
    *(uint8_t*)(v1) = a0;                                       // 0x00141704: sb $a0, 0($v1)
label_0x141708:
    v0 = (int64_t)s2 << 0x20;                                   // 0x00141708: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0014170c: dsra32 $v0, $v0, 0
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00141710: ld $s2, 0x10($sp)
    v0 = s3 + v0;                                               // 0x00141714: addu $v0, $s3, $v0
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00141718: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0014171c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00141720: ld $s1, 8($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00141724: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00141728: ld $ra, 0x28($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x0014172c: sb $zero, 0($v0)
    return;                                                     // 0x00141730: jr $ra
    sp = sp + 0x30;                                             // 0x00141734: addiu $sp, $sp, 0x30
}