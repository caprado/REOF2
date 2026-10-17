void func_007154b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007154b0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x007154b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007154b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007154bc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007154c0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007154c4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007154c8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007154cc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x007154d0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007154d4: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x007154d8: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007154dc: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x007154e0: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x007154e4: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x715558;                           // 0x007154e8: beqz $v0, 0x715558
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x007154ec: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x007154f0: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x007154f4: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x007154f8: subu $a0, $s0, $s4
    /* nop */                                                   // 0x007154fc: nop 
label_0x715500:
    a1 = s3;                                                    // 0x00715500: move $a1, $s3
    func_00715090();  // 715090                                 // 0x00715504: jal 0x715090
    a2 = s2;                                                    // 0x00715508: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x71554c; }          // 0x0071550c: blezl $v0, 0x71554c
    /* (delay slot executed only when the branch above is taken) */  // 0x00715510: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x00715514: lw $v1, 0($s0)
    v0 = v1 << 0x10;                                            // 0x00715518: sll $v0, $v1, 0x10
    a0 = v1 >> 8;                                               // 0x0071551c: sra $a0, $v1, 8
    a1 = v1 << 8;                                               // 0x00715520: sll $a1, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x00715524: sra $v1, $v1, 0x10
    v0 = v0 & s6;                                               // 0x00715528: and $v0, $v0, $s6
    a0 = a0 & 0xff;                                             // 0x0071552c: andi $a0, $a0, 0xff
    v0 = v0 | a0;                                               // 0x00715530: or $v0, $v0, $a0
    a1 = a1 & s5;                                               // 0x00715534: and $a1, $a1, $s5
    v0 = v0 | a1;                                               // 0x00715538: or $v0, $v0, $a1
    v1 = v1 & 0xff00;                                           // 0x0071553c: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x00715540: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715544: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715548: addiu $s0, $s0, 4
label_0x71554c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071554c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715500;                           // 0x00715550: bnez $v0, 0x715500
    a0 = s0 - s4;                                               // 0x00715554: subu $a0, $s0, $s4
label_0x715558:
    s0 = *(int64_t*)(sp);                                       // 0x00715558: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0071555c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715560: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715564: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715568: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071556c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715570: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715574: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00715578: ld $ra, 0x38($sp)
    return;                                                     // 0x0071557c: jr $ra
    sp = sp + 0x40;                                             // 0x00715580: addiu $sp, $sp, 0x40
}