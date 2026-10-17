void func_00172b38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00172b38: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00172b3c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00172b40: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00172b44: sd $ra, 0x20($sp)
    func_00172c18();  // 172c18                                 // 0x00172b48: jal 0x172c18
    s1 = a0;                                                    // 0x00172b4c: move $s1, $a0
    a0 = s1;                                                    // 0x00172b50: move $a0, $s1
    if (v0 != 0) goto label_0x172ba8;                           // 0x00172b54: bnez $v0, 0x172ba8
    a1 = 5;                                                     // 0x00172b58: addiu $a1, $zero, 5
    func_001752e8();  // 1752e8                                 // 0x00172b5c: jal 0x1752e8
    /* nop */                                                   // 0x00172b60: nop 
    v1 = 1;                                                     // 0x00172b64: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x172b80;                          // 0x00172b68: bne $v0, $v1, 0x172b80
    a0 = s1;                                                    // 0x00172b6c: move $a0, $s1
    func_00172cb8();  // 172cb8                                 // 0x00172b70: jal 0x172cb8
    /* nop */                                                   // 0x00172b74: nop 
    if (v0 != 0) goto label_0x172c04;                           // 0x00172b78: bnez $v0, 0x172c04
    v0 = 1;                                                     // 0x00172b7c: addiu $v0, $zero, 1
label_0x172b80:
    a0 = s1;                                                    // 0x00172b80: move $a0, $s1
    func_001752e8();  // 1752e8                                 // 0x00172b84: jal 0x1752e8
    a1 = 6;                                                     // 0x00172b88: addiu $a1, $zero, 6
    v1 = 1;                                                     // 0x00172b8c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x172bb0;                          // 0x00172b90: bne $v0, $v1, 0x172bb0
    a0 = s1;                                                    // 0x00172b94: move $a0, $s1
    func_00172d70();  // 172d70                                 // 0x00172b98: jal 0x172d70
    /* nop */                                                   // 0x00172b9c: nop 
    if (v0 == 0) { a1 = sp; goto label_0x172bb4; }              // 0x00172ba0: beqzl $v0, 0x172bb4
    /* (delay slot executed only when the branch above is taken) */  // 0x00172ba4: move $a1, $sp
label_0x172ba8:
    goto label_0x172c04;                                        // 0x00172ba8: b 0x172c04
    v0 = 1;                                                     // 0x00172bac: addiu $v0, $zero, 1
label_0x172bb0:
    a1 = sp;                                                    // 0x00172bb0: move $a1, $sp
label_0x172bb4:
    a2 = sp + 4;                                                // 0x00172bb4: addiu $a2, $sp, 4
    func_00176010();  // 176010                                 // 0x00172bb8: jal 0x176010
    a0 = s1;                                                    // 0x00172bbc: move $a0, $s1
    v1 = s1 + 0xcc0;                                            // 0x00172bc0: addiu $v1, $s1, 0xcc0
    s0 = *(int32_t*)((v1) + 0x244);                             // 0x00172bc4: lw $s0, 0x244($v1)
    a0 = s1;                                                    // 0x00172bc8: move $a0, $s1
    a1 = 0x45;                                                  // 0x00172bcc: addiu $a1, $zero, 0x45
    func_001752e8();  // 1752e8                                 // 0x00172bd0: jal 0x1752e8
    s1 = *(int32_t*)((v1) + 0x240);                             // 0x00172bd4: lw $s1, 0x240($v1)
    a1 = s0;                                                    // 0x00172bd8: move $a1, $s0
    a2 = 0xf << 16;                                             // 0x00172bdc: lui $a2, 0xf
    a0 = v0;                                                    // 0x00172be0: move $a0, $v0
    func_0015b740();  // 15b740                                 // 0x00172be4: jal 0x15b740
    a2 = 0x000f4240;  // a2 | 0x4240                            // 0x00172be8: ori $a2, $a2, 0x4240
    a3 = s0;                                                    // 0x00172bec: move $a3, $s0
    a0 = *(int32_t*)(sp);                                       // 0x00172bf0: lw $a0, 0($sp)
    a2 = s1 - v0;                                               // 0x00172bf4: subu $a2, $s1, $v0
    func_00176438();  // 176438                                 // 0x00172bf8: jal 0x176438
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00172bfc: lw $a1, 4($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00172c00: sltu $v0, $zero, $v0
label_0x172c04:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00172c04: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00172c08: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00172c0c: ld $ra, 0x20($sp)
    return;                                                     // 0x00172c10: jr $ra
    sp = sp + 0x30;                                             // 0x00172c14: addiu $sp, $sp, 0x30
}