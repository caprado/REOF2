void func_006c9608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9608: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c960c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c9610: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c9614: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c9618: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c961c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c9620: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c9624: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c9628: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c962c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006c9630: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c9634: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006c9638: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c963c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6c9698;                           // 0x006c9640: beqz $v0, 0x6c9698
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006c9644: sd $ra, 0x38($sp)
    s2 = 0xff << 16;                                            // 0x006c9648: lui $s2, 0xff
    s6 = 0xff00 << 16;                                          // 0x006c964c: lui $s6, 0xff00
    s2 = 0x00ffffff;  // s2 | 0xffff                            // 0x006c9650: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006c9654: subu $a0, $s0, $s5
label_0x6c9658:
    a1 = s4;                                                    // 0x006c9658: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006c965c: jal 0x6d7a78
    a2 = s3;                                                    // 0x006c9660: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6c968c; }          // 0x006c9664: blezl $v0, 0x6c968c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9668: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006c966c: lw $v0, 0($s0)
    v1 = v0 << 0x18;                                            // 0x006c9670: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006c9674: sra $v0, $v0, 8
    v0 = v0 & s2;                                               // 0x006c9678: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006c967c: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006c9680: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006c9684: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006c9688: addiu $s0, $s0, 4
label_0x6c968c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c968c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c9658;                           // 0x006c9690: bnez $v0, 0x6c9658
    a0 = s0 - s5;                                               // 0x006c9694: subu $a0, $s0, $s5
label_0x6c9698:
    s0 = *(int64_t*)(sp);                                       // 0x006c9698: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006c969c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c96a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c96a4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c96a8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c96ac: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c96b0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c96b4: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006c96b8: ld $ra, 0x38($sp)
    return;                                                     // 0x006c96bc: jr $ra
    sp = sp + 0x40;                                             // 0x006c96c0: addiu $sp, $sp, 0x40
}