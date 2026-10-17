void func_00715350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715350: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715354: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715358: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071535c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715360: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715364: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715368: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071536c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00715370: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715374: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x00715378: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071537c: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x00715380: move $s2, $t0
    if (v0 == 0) goto label_0x7153d4;                           // 0x00715384: beqz $v0, 0x7153d4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00715388: sd $ra, 0x30($sp)
    s5 = -0x2000;                                               // 0x0071538c: addiu $s5, $zero, -0x2000
    a0 = s0 - s4;                                               // 0x00715390: subu $a0, $s0, $s4
    /* nop */                                                   // 0x00715394: nop 
label_0x715398:
    a1 = s3;                                                    // 0x00715398: move $a1, $s3
    func_00715090();  // 715090                                 // 0x0071539c: jal 0x715090
    a2 = s2;                                                    // 0x007153a0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x7153c8; }          // 0x007153a4: blezl $v0, 0x7153c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007153a8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x007153ac: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x007153b0: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x007153b4: srl $v1, $v1, 0x13
    v0 = v0 & s5;                                               // 0x007153b8: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x007153bc: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x007153c0: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x007153c4: addiu $s0, $s0, 4
label_0x7153c8:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007153c8: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715398;                           // 0x007153cc: bnez $v0, 0x715398
    a0 = s0 - s4;                                               // 0x007153d0: subu $a0, $s0, $s4
label_0x7153d4:
    s0 = *(int64_t*)(sp);                                       // 0x007153d4: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x007153d8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007153dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007153e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007153e4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007153e8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007153ec: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007153f0: ld $ra, 0x30($sp)
    return;                                                     // 0x007153f4: jr $ra
    sp = sp + 0x40;                                             // 0x007153f8: addiu $sp, $sp, 0x40
}