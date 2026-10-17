void func_00715648() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715648: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0071564c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715650: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715654: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715658: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071565c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715660: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715664: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715668: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071566c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715670: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715674: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715678: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0071567c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715680: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00715684: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x715714;                           // 0x00715688: beqz $v0, 0x715714
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0071568c: sd $ra, 0x48($sp)
    s2 = 0xa951 << 16;                                          // 0x00715690: lui $s2, 0xa951
    fp = -0x100;                                                // 0x00715694: addiu $fp, $zero, -0x100
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x00715698: ori $s2, $s2, 0x28c3
    s7 = 0xff << 16;                                            // 0x0071569c: lui $s7, 0xff
    s6 = 0xff00 << 16;                                          // 0x007156a0: lui $s6, 0xff00
    a0 = s0 - s5;                                               // 0x007156a4: subu $a0, $s0, $s5
label_0x7156a8:
    a1 = s4;                                                    // 0x007156a8: move $a1, $s4
    func_00715090();  // 715090                                 // 0x007156ac: jal 0x715090
    a2 = s3;                                                    // 0x007156b0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715708; }          // 0x007156b4: blezl $v0, 0x715708
    /* (delay slot executed only when the branch above is taken) */  // 0x007156b8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x007156bc: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x007156c0: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x007156c4: srl $v1, $v1, 0x18
    v0 = v0 & fp;                                               // 0x007156c8: and $v0, $v0, $fp
    v0 = v0 | v1;                                               // 0x007156cc: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x007156d0: xor $v0, $v0, $s2
    v1 = v0 << 0x10;                                            // 0x007156d4: sll $v1, $v0, 0x10
    a0 = v0 >> 8;                                               // 0x007156d8: sra $a0, $v0, 8
    a1 = v0 << 8;                                               // 0x007156dc: sll $a1, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x007156e0: sra $v0, $v0, 0x10
    v1 = v1 & s7;                                               // 0x007156e4: and $v1, $v1, $s7
    a0 = a0 & 0xff;                                             // 0x007156e8: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x007156ec: or $v1, $v1, $a0
    a1 = a1 & s6;                                               // 0x007156f0: and $a1, $a1, $s6
    v1 = v1 | a1;                                               // 0x007156f4: or $v1, $v1, $a1
    v0 = v0 & 0xff00;                                           // 0x007156f8: andi $v0, $v0, 0xff00
    v1 = v1 | v0;                                               // 0x007156fc: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x00715700: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x00715704: addiu $s0, $s0, 4
label_0x715708:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715708: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7156a8;                           // 0x0071570c: bnez $v0, 0x7156a8
    a0 = s0 - s5;                                               // 0x00715710: subu $a0, $s0, $s5
label_0x715714:
    s0 = *(int64_t*)(sp);                                       // 0x00715714: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715718: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071571c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715720: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715724: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715728: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0071572c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715730: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715734: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00715738: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0071573c: ld $ra, 0x48($sp)
    return;                                                     // 0x00715740: jr $ra
    sp = sp + 0x50;                                             // 0x00715744: addiu $sp, $sp, 0x50
}