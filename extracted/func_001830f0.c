void func_001830f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001830f0: addiu $sp, $sp, -0x40
    v0 = 0xffff << 16;                                          // 0x001830f4: lui $v0, 0xffff
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x001830f8: sd $s1, 0x20($sp)
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x001830fc: ori $v0, $v0, 0xffff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00183100: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x00183104: move $s1, $a0
    if (a1 != v0) goto label_0x183118;                          // 0x00183108: bne $a1, $v0, 0x183118
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0018310c: sd $s0, 0x10($sp)
    goto label_0x18316c;                                        // 0x00183110: b 0x18316c
    v0 = 0;                                                     // 0x00183114: move $v0, $zero
label_0x183118:
    goto label_0x18312c;                                        // 0x00183118: b 0x18312c
    s0 = 1;                                                     // 0x0018311c: addiu $s0, $zero, 1
label_0x183120:
    s0 = s0 + 1;                                                // 0x00183120: addiu $s0, $s0, 1
    v0 = v0 | 0xffff;                                           // 0x00183124: ori $v0, $v0, 0xffff
    a1 = a1 & v0;                                               // 0x00183128: and $a1, $a1, $v0
label_0x18312c:
    a0 = s1;                                                    // 0x0018312c: move $a0, $s1
    func_00182b88();  // 182b88                                 // 0x00183130: jal 0x182b88
    a2 = sp;                                                    // 0x00183134: move $a2, $sp
    v1 = *(int32_t*)(sp);                                       // 0x00183138: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x18314c;                           // 0x0018313c: beqz $v1, 0x18314c
    a1 = v0;                                                    // 0x00183140: move $a1, $v0
    goto label_0x18316c;                                        // 0x00183144: b 0x18316c
    v0 = v1;                                                    // 0x00183148: move $v0, $v1
label_0x18314c:
    v0 = 0xffff << 16;                                          // 0x0018314c: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x00183150: ori $v0, $v0, 0xffff
    if (a1 == v0) goto label_0x18316c;                          // 0x00183154: beq $a1, $v0, 0x18316c
    v0 = s0;                                                    // 0x00183158: move $v0, $s0
    if (a1 < 0) goto label_0x183120;                            // 0x0018315c: bltz $a1, 0x183120
    v0 = 0x7fff << 16;                                          // 0x00183160: lui $v0, 0x7fff
    v0 = 0x8101 << 16;                                          // 0x00183164: lui $v0, 0x8101
    v0 = 0x81019002;  // v0 | 0x9002                            // 0x00183168: ori $v0, $v0, 0x9002
label_0x18316c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0018316c: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00183170: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00183174: ld $s0, 0x10($sp)
    return;                                                     // 0x00183178: jr $ra
    sp = sp + 0x40;                                             // 0x0018317c: addiu $sp, $sp, 0x40
}