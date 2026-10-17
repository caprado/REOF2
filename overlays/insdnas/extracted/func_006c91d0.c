void func_006c91d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c91d0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c91d4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c91d8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c91dc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c91e0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c91e4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c91e8: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c91ec: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x006c91f0: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c91f4: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x006c91f8: move $s7, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c91fc: sd $s2, 0x10($sp)
    s5 = t0;                                                    // 0x006c9200: move $s5, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c9204: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9208: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006c920c: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6c92a8;                           // 0x006c9210: beqz $v0, 0x6c92a8
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c9214: sd $ra, 0x48($sp)
    s4 = 0xa951 << 16;                                          // 0x006c9218: lui $s4, 0xa951
    s3 = 0xff << 16;                                            // 0x006c921c: lui $s3, 0xff
    fp = 0xff << 16;                                            // 0x006c9220: lui $fp, 0xff
    s2 = 0xff00 << 16;                                          // 0x006c9224: lui $s2, 0xff00
    s4 = 0xa95128c3;  // s4 | 0x28c3                            // 0x006c9228: ori $s4, $s4, 0x28c3
    s3 = 0x00ffffff;  // s3 | 0xffff                            // 0x006c922c: ori $s3, $s3, 0xffff
    a0 = s0 - s7;                                               // 0x006c9230: subu $a0, $s0, $s7
    /* nop */                                                   // 0x006c9234: nop 
label_0x6c9238:
    a1 = s6;                                                    // 0x006c9238: move $a1, $s6
    func_006d7a78();  // 6d7a78                                 // 0x006c923c: jal 0x6d7a78
    a2 = s5;                                                    // 0x006c9240: move $a2, $s5
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c929c; }          // 0x006c9244: blezl $v0, 0x6c929c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9248: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006c924c: lw $v1, 0($s0)
    a1 = v1 << 0x10;                                            // 0x006c9250: sll $a1, $v1, 0x10
    v0 = v1 << 8;                                               // 0x006c9254: sll $v0, $v1, 8
    a0 = v1 >> 8;                                               // 0x006c9258: sra $a0, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006c925c: sra $v1, $v1, 0x10
    v0 = v0 & 0xff00;                                           // 0x006c9260: andi $v0, $v0, 0xff00
    a0 = a0 & fp;                                               // 0x006c9264: and $a0, $a0, $fp
    v1 = v1 & 0xff;                                             // 0x006c9268: andi $v1, $v1, 0xff
    a1 = a1 & s2;                                               // 0x006c926c: and $a1, $a1, $s2
    v1 = v1 | a1;                                               // 0x006c9270: or $v1, $v1, $a1
    v0 = v0 | a0;                                               // 0x006c9274: or $v0, $v0, $a0
    v0 = v0 | v1;                                               // 0x006c9278: or $v0, $v0, $v1
    v0 = v0 ^ s4;                                               // 0x006c927c: xor $v0, $v0, $s4
    v1 = v0 << 0x18;                                            // 0x006c9280: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006c9284: sra $v0, $v0, 8
    v0 = v0 & s3;                                               // 0x006c9288: and $v0, $v0, $s3
    v1 = v1 & s2;                                               // 0x006c928c: and $v1, $v1, $s2
    v0 = v0 | v1;                                               // 0x006c9290: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006c9294: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006c9298: addiu $s0, $s0, 4
label_0x6c929c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c929c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9238;                           // 0x006c92a0: bnez $v0, 0x6c9238
    a0 = s0 - s7;                                               // 0x006c92a4: subu $a0, $s0, $s7
label_0x6c92a8:
    s0 = *(int64_t*)(sp);                                       // 0x006c92a8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c92ac: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c92b0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c92b4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c92b8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c92bc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c92c0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c92c4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c92c8: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006c92cc: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c92d0: ld $ra, 0x48($sp)
    return;                                                     // 0x006c92d4: jr $ra
    sp = sp + 0x50;                                             // 0x006c92d8: addiu $sp, $sp, 0x50
}