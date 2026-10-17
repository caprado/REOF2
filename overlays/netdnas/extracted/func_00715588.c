void func_00715588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715588: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0071558c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715590: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715594: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715598: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071559c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007155a0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007155a4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x007155a8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007155ac: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x007155b0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007155b4: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x007155b8: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x007155bc: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x715618;                           // 0x007155c0: beqz $v0, 0x715618
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x007155c4: sd $ra, 0x38($sp)
    s2 = 0x9f8 << 16;                                           // 0x007155c8: lui $s2, 0x9f8
    s6 = -0x2000;                                               // 0x007155cc: addiu $s6, $zero, -0x2000
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x007155d0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x007155d4: subu $a0, $s0, $s5
label_0x7155d8:
    a1 = s4;                                                    // 0x007155d8: move $a1, $s4
    func_00715090();  // 715090                                 // 0x007155dc: jal 0x715090
    a2 = s3;                                                    // 0x007155e0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x71560c; }          // 0x007155e4: blezl $v0, 0x71560c
    /* (delay slot executed only when the branch above is taken) */  // 0x007155e8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x007155ec: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x007155f0: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x007155f4: srl $v1, $v1, 0x13
    v0 = v0 & s6;                                               // 0x007155f8: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x007155fc: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x00715600: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x00715604: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715608: addiu $s0, $s0, 4
label_0x71560c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071560c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7155d8;                           // 0x00715610: bnez $v0, 0x7155d8
    a0 = s0 - s5;                                               // 0x00715614: subu $a0, $s0, $s5
label_0x715618:
    s0 = *(int64_t*)(sp);                                       // 0x00715618: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0071561c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715620: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715624: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715628: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071562c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715630: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715634: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00715638: ld $ra, 0x38($sp)
    return;                                                     // 0x0071563c: jr $ra
    sp = sp + 0x40;                                             // 0x00715640: addiu $sp, $sp, 0x40
}