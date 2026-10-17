void func_0070de10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070de10: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070de14: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x0070de18: move $s1, $a0
    a0 = sp;                                                    // 0x0070de1c: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070de20: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070de24: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0070de28: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0070de2c: sd $s3, 0x38($sp)
    s0 = a1;                                                    // 0x0070de30: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0070de34: sd $s4, 0x40($sp)
    s4 = 1;                                                     // 0x0070de38: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0070de3c: sd $s5, 0x48($sp)
    s5 = 1;                                                     // 0x0070de40: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0070de44: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070de48: sd $ra, 0x58($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070de4c: jal 0x70d8a0
    s6 = 0x108;                                                 // 0x0070de50: addiu $s6, $zero, 0x108
    s3 = sp + 0x10;                                             // 0x0070de54: addiu $s3, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070de58: jal 0x70d8a0
    a0 = s3;                                                    // 0x0070de5c: move $a0, $s3
    goto label_0x70de88;                                        // 0x0070de60: b 0x70de88
    a0 = s1;                                                    // 0x0070de64: move $a0, $s1
label_0x70de68:
    if (v0 != s4) { s1 = 0x10b; goto label_0x70ded8; }          // 0x0070de68: bnel $v0, $s4, 0x70ded8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070de6c: addiu $s1, $zero, 0x10b
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0070de70: lw $v0, 0x18($sp)
    v1 = *(int64_t*)(v0);                                       // 0x0070de74: ld $v1, 0($v0)
    if (v1 == s5) goto label_0x70ded8;                          // 0x0070de78: beq $v1, $s5, 0x70ded8
    /* nop */                                                   // 0x0070de7c: nop 
    goto label_0x70ded8;                                        // 0x0070de80: b 0x70ded8
    s1 = 0x10b;                                                 // 0x0070de84: addiu $s1, $zero, 0x10b
label_0x70de88:
    func_0070bcb8();  // 70bcb8                                 // 0x0070de88: jal 0x70bcb8
    a1 = s0;                                                    // 0x0070de8c: move $a1, $s0
    if (v0 < 0) { a0 = s1; goto label_0x70deb8; }               // 0x0070de90: bltzl $v0, 0x70deb8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070de94: move $a0, $s1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0070de98: lw $v0, 4($s0)
    s1 = 0x107;                                                 // 0x0070de9c: addiu $s1, $zero, 0x107
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0070dea0: lw $v1, 8($s0)
    v0 = v0 << 3;                                               // 0x0070dea4: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x0070dea8: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070deac: ld $a0, -8($v1)
    goto label_0x70ded8;                                        // 0x0070deb0: b 0x70ded8
    if (a0 != 0) s1 = s6;                                       // 0x0070deb4: movn $s1, $s6, $a0
label_0x70deb8:
    a1 = s0;                                                    // 0x0070deb8: move $a1, $s0
    a2 = s2;                                                    // 0x0070debc: move $a2, $s2
    a3 = sp;                                                    // 0x0070dec0: move $a3, $sp
    func_0070f7b8();  // 70f7b8                                 // 0x0070dec4: jal 0x70f7b8
    t0 = s3;                                                    // 0x0070dec8: move $t0, $s3
    s1 = v0;                                                    // 0x0070decc: move $s1, $v0
    if (s1 == 0) goto label_0x70de68;                           // 0x0070ded0: beqz $s1, 0x70de68
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x0070ded4: lw $v0, 0x14($sp)
label_0x70ded8:
    func_0070d8b0();  // 70d8b0                                 // 0x0070ded8: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070dedc: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070dee0: jal 0x70d8b0
    a0 = s3;                                                    // 0x0070dee4: move $a0, $s3
    v0 = s1;                                                    // 0x0070dee8: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070deec: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070def0: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070def4: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0070def8: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0070defc: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0070df00: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0070df04: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070df08: ld $ra, 0x58($sp)
    return;                                                     // 0x0070df0c: jr $ra
    sp = sp + 0x60;                                             // 0x0070df10: addiu $sp, $sp, 0x60
}