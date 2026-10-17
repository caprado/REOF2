void func_00715400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715400: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715404: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715408: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071540c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715410: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715414: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715418: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071541c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00715420: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715424: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x00715428: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071542c: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x00715430: move $s2, $t0
    if (v0 == 0) goto label_0x715484;                           // 0x00715434: beqz $v0, 0x715484
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00715438: sd $ra, 0x30($sp)
    s5 = -0x100;                                                // 0x0071543c: addiu $s5, $zero, -0x100
    a0 = s0 - s4;                                               // 0x00715440: subu $a0, $s0, $s4
    /* nop */                                                   // 0x00715444: nop 
label_0x715448:
    a1 = s3;                                                    // 0x00715448: move $a1, $s3
    func_00715090();  // 715090                                 // 0x0071544c: jal 0x715090
    a2 = s2;                                                    // 0x00715450: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x715478; }          // 0x00715454: blezl $v0, 0x715478
    /* (delay slot executed only when the branch above is taken) */  // 0x00715458: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x0071545c: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x00715460: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x00715464: srl $v1, $v1, 0x18
    v0 = v0 & s5;                                               // 0x00715468: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x0071546c: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x00715470: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715474: addiu $s0, $s0, 4
label_0x715478:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715478: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715448;                           // 0x0071547c: bnez $v0, 0x715448
    a0 = s0 - s4;                                               // 0x00715480: subu $a0, $s0, $s4
label_0x715484:
    s0 = *(int64_t*)(sp);                                       // 0x00715484: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x00715488: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071548c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715490: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715494: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00715498: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0071549c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007154a0: ld $ra, 0x30($sp)
    return;                                                     // 0x007154a4: jr $ra
    sp = sp + 0x40;                                             // 0x007154a8: addiu $sp, $sp, 0x40
}