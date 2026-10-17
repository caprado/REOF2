void func_00715210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00715210: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00715214: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715218: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071521c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715220: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00715224: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715228: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0071522c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715230: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715234: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715238: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071523c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715240: move $s3, $t0
    if (v0 == 0) goto label_0x715288;                           // 0x00715244: beqz $v0, 0x715288
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00715248: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x0071524c: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x00715250: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x00715254: subu $a0, $s0, $s5
label_0x715258:
    a1 = s4;                                                    // 0x00715258: move $a1, $s4
    func_00715090();  // 715090                                 // 0x0071525c: jal 0x715090
    a2 = s3;                                                    // 0x00715260: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x71527c; }          // 0x00715264: blezl $v0, 0x71527c
    /* (delay slot executed only when the branch above is taken) */  // 0x00715268: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x0071526c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x00715270: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x00715274: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715278: addiu $s0, $s0, 4
label_0x71527c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071527c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x715258;                           // 0x00715280: bnez $v0, 0x715258
    a0 = s0 - s5;                                               // 0x00715284: subu $a0, $s0, $s5
label_0x715288:
    s0 = *(int64_t*)(sp);                                       // 0x00715288: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0071528c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715290: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715294: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715298: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071529c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007152a0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007152a4: ld $ra, 0x30($sp)
    return;                                                     // 0x007152a8: jr $ra
    sp = sp + 0x40;                                             // 0x007152ac: addiu $sp, $sp, 0x40
}