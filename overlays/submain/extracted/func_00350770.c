void func_00350770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00350770: addiu $sp, $sp, -0x40
    a2 = 8;                                                     // 0x00350774: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00350778: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0035077c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00350780: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00350784: move $s2, $a0
    s1 = a1;                                                    // 0x00350788: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0035078c: sq $s0, 0($sp)
    s0 = 0x31 << 16;                                            // 0x00350790: lui $s0, 0x31
    a0 = s1;                                                    // 0x00350794: move $a0, $s1
    a1 = 0;                                                     // 0x00350798: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0035079c: jal 0x107c70
    s0 = 0x00311d30;  // s0 + 0x1d30                            // 0x003507a0: addiu $s0, $s0, 0x1d30
    a0 = s2 & 0xff;                                             // 0x003507a4: andi $a0, $s2, 0xff
    v1 = 0x964;                                                 // 0x003507a8: addiu $v1, $zero, 0x964
    a1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x003507ac: mult $a1, $a0, $v1
    t2 = 0;                                                     // 0x003507b0: move $t2, $zero
    t1 = 0;                                                     // 0x003507b4: move $t1, $zero
    v1 = s0;                                                    // 0x003507b8: move $v1, $s0
    a3 = v1 + a1;                                               // 0x003507bc: addu $a3, $v1, $a1
    a0 = (int64_t)t1 << 0x30;                                   // 0x003507c0: dsll32 $a0, $t1, 0x10
label_0x3507c4:
    t0 = 0;                                                     // 0x003507c4: move $t0, $zero
    a0 = (int64_t)a0 >> 0x30;                                   // 0x003507c8: dsra32 $a0, $a0, 0x10
    v1 = a0 << 3;                                               // 0x003507cc: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x003507d0: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x003507d4: sll $v1, $v1, 4
    a2 = a3 + v1;                                               // 0x003507d8: addu $a2, $a3, $v1
label_0x3507dc:
    a0 = (int64_t)t0 << 0x30;                                   // 0x003507dc: dsll32 $a0, $t0, 0x10
    v1 = t0 + 1;                                                // 0x003507e0: addiu $v1, $t0, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x003507e4: dsra32 $a0, $a0, 0x10
    t0 = (int64_t)v1 << 0x30;                                   // 0x003507e8: dsll32 $t0, $v1, 0x10
    a0 = a0 << 1;                                               // 0x003507ec: sll $a0, $a0, 1
    t0 = (int64_t)t0 >> 0x30;                                   // 0x003507f0: dsra32 $t0, $t0, 0x10
    a0 = a2 + a0;                                               // 0x003507f4: addu $a0, $a2, $a0
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x003507f8: slti $v1, $t0, 4
    a0 = *(uint16_t*)((a0) + 0xe8);                             // 0x003507fc: lhu $a0, 0xe8($a0)
    if (v1 != 0) goto label_0x3507dc;                           // 0x00350800: bnez $v1, 0x3507dc
    t2 = t2 + a0;                                               // 0x00350804: addu $t2, $t2, $a0
    v1 = t1 + 1;                                                // 0x00350808: addiu $v1, $t1, 1
    t1 = (int64_t)v1 << 0x30;                                   // 0x0035080c: dsll32 $t1, $v1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00350810: dsra32 $t1, $t1, 0x10
    v1 = (t1 < 0x10) ? 1 : 0;                                   // 0x00350814: slti $v1, $t1, 0x10
    if (v1 != 0) goto label_0x3507c4;                           // 0x00350818: bnez $v1, 0x3507c4
    a0 = (int64_t)t1 << 0x30;                                   // 0x0035081c: dsll32 $a0, $t1, 0x10
    if (t2 == 0) goto label_0x350900;                           // 0x00350820: beqz $t2, 0x350900
    v1 = s0 + a1;                                               // 0x00350824: addu $v1, $s0, $a1
    a0 = 0;                                                     // 0x00350828: move $a0, $zero
    a3 = 0;                                                     // 0x0035082c: move $a3, $zero
label_0x350830:
    a2 = (int64_t)a3 << 0x30;                                   // 0x00350830: dsll32 $a2, $a3, 0x10
    a1 = a3 + 1;                                                // 0x00350834: addiu $a1, $a3, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00350838: dsra32 $a2, $a2, 0x10
    a3 = (int64_t)a1 << 0x30;                                   // 0x0035083c: dsll32 $a3, $a1, 0x10
    a2 = a2 << 2;                                               // 0x00350840: sll $a2, $a2, 2
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00350844: dsra32 $a3, $a3, 0x10
    a2 = v1 + a2;                                               // 0x00350848: addu $a2, $v1, $a2
    a1 = (a3 < 8) ? 1 : 0;                                      // 0x0035084c: slti $a1, $a3, 8
    a2 = *(int32_t*)((a2) + 0x9e8);                             // 0x00350850: lw $a2, 0x9e8($a2)
    if (a1 != 0) goto label_0x350830;                           // 0x00350854: bnez $a1, 0x350830
    a0 = a0 + a2;                                               // 0x00350858: addu $a0, $a0, $a2
    if (a0 == 0) goto label_0x3508fc;                           // 0x0035085c: beqz $a0, 0x3508fc
    t2 = 0x64;                                                  // 0x00350860: addiu $t2, $zero, 0x64
    t0 = 1;                                                     // 0x00350864: addiu $t0, $zero, 1
label_0x350868:
    a2 = (int64_t)t0 << 0x30;                                   // 0x00350868: dsll32 $a2, $t0, 0x10
    a1 = t0 + 1;                                                // 0x0035086c: addiu $a1, $t0, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00350870: dsra32 $a2, $a2, 0x10
    t0 = (int64_t)a1 << 0x30;                                   // 0x00350874: dsll32 $t0, $a1, 0x10
    t1 = s1 + a2;                                               // 0x00350878: addu $t1, $s1, $a2
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0035087c: dsra32 $t0, $t0, 0x10
    a2 = a2 << 2;                                               // 0x00350880: sll $a2, $a2, 2
    a1 = (t0 < 8) ? 1 : 0;                                      // 0x00350884: slti $a1, $t0, 8
    a2 = v1 + a2;                                               // 0x00350888: addu $a2, $v1, $a2
    a3 = *(int32_t*)((a2) + 0x9e8);                             // 0x0035088c: lw $a3, 0x9e8($a2)
    a2 = a3 << 2;                                               // 0x00350890: sll $a2, $a3, 2
    a3 = a2 + a3;                                               // 0x00350894: addu $a3, $a2, $a3
    a2 = a3 << 2;                                               // 0x00350898: sll $a2, $a3, 2
    a2 = a3 + a2;                                               // 0x0035089c: addu $a2, $a3, $a2
    a2 = a2 << 2;                                               // 0x003508a0: sll $a2, $a2, 2
    lo = (unsigned)a2 / (unsigned)a0; hi = (unsigned)a2 % (unsigned)a0;  // 0x003508a4: divu $zero, $a2, $a0
    /* nop */                                                   // 0x003508a8: nop 
    /* nop */                                                   // 0x003508ac: nop 
    a2 = lo;                                                    // 0x003508b0: mflo $a2
    *(uint8_t*)(t1) = a2;                                       // 0x003508b4: sb $a2, 0($t1)
    a2 = *(uint8_t*)(t1);                                       // 0x003508b8: lbu $a2, 0($t1)
    a2 = t2 - a2;                                               // 0x003508bc: subu $a2, $t2, $a2
    t2 = (int64_t)a2 << 0x30;                                   // 0x003508c0: dsll32 $t2, $a2, 0x10
    if (a1 != 0) goto label_0x350868;                           // 0x003508c4: bnez $a1, 0x350868
    t2 = (int64_t)t2 >> 0x30;                                   // 0x003508c8: dsra32 $t2, $t2, 0x10
    v1 = (int64_t)t2 << 0x30;                                   // 0x003508cc: dsll32 $v1, $t2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x003508d0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x3508e4;                           // 0x003508d4: bgez $v1, 0x3508e4
    at = (v1 < 0x65) ? 1 : 0;                                   // 0x003508d8: slti $at, $v1, 0x65
    goto label_0x3508f4;                                        // 0x003508dc: b 0x3508f4
    v1 = 0;                                                     // 0x003508e0: move $v1, $zero
label_0x3508e4:
    if (at != 0) goto label_0x3508f4;                           // 0x003508e4: bnez $at, 0x3508f4
    /* nop */                                                   // 0x003508e8: nop 
    goto label_0x3508f4;                                        // 0x003508ec: b 0x3508f4
    v1 = 0x64;                                                  // 0x003508f0: addiu $v1, $zero, 0x64
label_0x3508f4:
    t2 = (int64_t)v1 << 0x30;                                   // 0x003508f4: dsll32 $t2, $v1, 0x10
    t2 = (int64_t)t2 >> 0x30;                                   // 0x003508f8: dsra32 $t2, $t2, 0x10
label_0x3508fc:
    *(uint8_t*)(s1) = t2;                                       // 0x003508fc: sb $t2, 0($s1)
label_0x350900:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00350900: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00350904: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00350908: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0035090c: lq $s0, 0($sp)
    return;                                                     // 0x00350910: jr $ra
    sp = sp + 0x40;                                             // 0x00350914: addiu $sp, $sp, 0x40
}