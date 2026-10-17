void func_00715938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715938: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0071593c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715940: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715944: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715948: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071594c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715950: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715954: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715958: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071595c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715960: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715964: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715968: move $s3, $t0
    if (v0 == 0) goto label_0x7159b0;                           // 0x0071596c: beqz $v0, 0x7159b0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00715970: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x00715974: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x00715978: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x0071597c: subu $a0, $s0, $s5
label_0x715980:
    a1 = s4;                                                    // 0x00715980: move $a1, $s4
    func_00715090();  // 715090                                 // 0x00715984: jal 0x715090
    a2 = s3;                                                    // 0x00715988: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x7159a4; }          // 0x0071598c: blezl $v0, 0x7159a4
    /* (delay slot executed only when the branch above is taken) */  // 0x00715990: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x00715994: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x00715998: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x0071599c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x007159a0: addiu $s0, $s0, 4
label_0x7159a4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007159a4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715980;                           // 0x007159a8: bnez $v0, 0x715980
    a0 = s0 - s5;                                               // 0x007159ac: subu $a0, $s0, $s5
label_0x7159b0:
    s0 = *(int64_t*)(sp);                                       // 0x007159b0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x007159b4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007159b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007159bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007159c0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007159c4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007159c8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007159cc: ld $ra, 0x30($sp)
    return;                                                     // 0x007159d0: jr $ra
    sp = sp + 0x40;                                             // 0x007159d4: addiu $sp, $sp, 0x40
}