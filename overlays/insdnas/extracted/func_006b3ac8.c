void func_006b3ac8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b3ac8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3acc: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b3ad0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b3ad4: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006b3ad8: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3adc: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x006b3ae0: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b3ae4: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006b3ae8: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b3aec: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x006b3af0: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b3af4: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x006b3af8: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b3afc: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006b3b00: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b3b04: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x006b3b08: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b3b0c: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006b3b10: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b3b14: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b3b18: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x006b3b1c: move $v1, $v0
    if (v1 != 0) goto label_0x6b3b60;                           // 0x006b3b20: bnez $v1, 0x6b3b60
    a0 = v1;                                                    // 0x006b3b24: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x006b3b28: lw $a1, 0($sp)
    func_006c87f8();  // 6c87f8                                 // 0x006b3b2c: jal 0x6c87f8
    a0 = s2;                                                    // 0x006b3b30: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b3bb0; }  // 0x006b3b34: bnezl $v0, 0x6b3bb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3b38: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b3b3c: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006b3b40: lw $v1, 0x18($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6b3b78; }  // 0x006b3b44: beqzl $v1, 0x6b3b78
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3b48: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x006b3b4c: jalr $v1
    a0 = s2;                                                    // 0x006b3b50: move $a0, $s2
    v1 = v0;                                                    // 0x006b3b54: move $v1, $v0
    if (v1 == 0) goto label_0x6b3b70;                           // 0x006b3b58: beqz $v1, 0x6b3b70
    a0 = v1;                                                    // 0x006b3b5c: move $a0, $v1
label_0x6b3b60:
    func_006b5a50();  // 6b5a50                                 // 0x006b3b60: jal 0x6b5a50
    /* nop */                                                   // 0x006b3b64: nop 
    goto label_0x6b3bb0;                                        // 0x006b3b68: b 0x6b3bb0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3b6c: ld $s0, 0x10($sp)
label_0x6b3b70:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b3b70: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b3b74: lw $a0, 0x10($s0)
label_0x6b3b78:
    a1 = s3;                                                    // 0x006b3b78: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b3b7c: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x006b3b80: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b3b84: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x006b3b88: move $t0, $s1
    t1 = s4;                                                    // 0x006b3b8c: move $t1, $s4
    /* call function at address in v0 */                        // 0x006b3b90: jalr $v0
    t2 = s5;                                                    // 0x006b3b94: move $t2, $s5
    v1 = v0;                                                    // 0x006b3b98: move $v1, $v0
    if (v1 == 0) goto label_0x6b3bac;                           // 0x006b3b9c: beqz $v1, 0x6b3bac
    a0 = v1;                                                    // 0x006b3ba0: move $a0, $v1
    func_006b5a50();  // 6b5a50                                 // 0x006b3ba4: jal 0x6b5a50
    /* nop */                                                   // 0x006b3ba8: nop 
label_0x6b3bac:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3bac: ld $s0, 0x10($sp)
label_0x6b3bb0:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b3bb0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3bb4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b3bb8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b3bbc: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b3bc0: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b3bc4: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b3bc8: ld $ra, 0x48($sp)
    return;                                                     // 0x006b3bcc: jr $ra
    sp = sp + 0x50;                                             // 0x006b3bd0: addiu $sp, $sp, 0x50
}