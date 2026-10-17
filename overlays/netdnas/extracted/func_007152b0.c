void func_007152b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007152b0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x007152b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007152b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007152bc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007152c0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007152c4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007152c8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007152cc: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x007152d0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007152d4: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x007152d8: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007152dc: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x007152e0: move $s3, $t0
    if (v0 == 0) goto label_0x715328;                           // 0x007152e4: beqz $v0, 0x715328
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007152e8: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x007152ec: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x007152f0: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x007152f4: subu $a0, $s0, $s5
label_0x7152f8:
    a1 = s4;                                                    // 0x007152f8: move $a1, $s4
    func_00715090();  // 715090                                 // 0x007152fc: jal 0x715090
    a2 = s3;                                                    // 0x00715300: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x71531c; }          // 0x00715304: blezl $v0, 0x71531c
    /* (delay slot executed only when the branch above is taken) */  // 0x00715308: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x0071530c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x00715310: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x00715314: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715318: addiu $s0, $s0, 4
label_0x71531c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071531c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7152f8;                           // 0x00715320: bnez $v0, 0x7152f8
    a0 = s0 - s5;                                               // 0x00715324: subu $a0, $s0, $s5
label_0x715328:
    s0 = *(int64_t*)(sp);                                       // 0x00715328: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0071532c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715330: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715334: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715338: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071533c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715340: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00715344: ld $ra, 0x30($sp)
    return;                                                     // 0x00715348: jr $ra
    sp = sp + 0x40;                                             // 0x0071534c: addiu $sp, $sp, 0x40
}