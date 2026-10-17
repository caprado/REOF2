void func_006c1b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c1b60: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006c1b64: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c1b68: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c1b6c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c1b70: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c1b74: move $s2, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c1b78: sd $s1, 8($sp)
    if (s0 <= 0) goto label_0x6c1c3c;                           // 0x006c1b7c: blez $s0, 0x6c1c3c
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c1b80: sd $ra, 0x18($sp)
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x006c1b84: slti $v0, $s0, 0x40
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x6c1bc8; }  // 0x006c1b88: bnezl $v0, 0x6c1bc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1b8c: lw $v1, 4($s2)
    a0 = s0 + 0x3f;                                             // 0x006c1b90: addiu $a0, $s0, 0x3f
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x006c1b94: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x006c1b98: move $v0, $s0
    if (v1 != 0) v0 = a0;                                       // 0x006c1b9c: movn $v0, $a0, $v1
    s1 = v0 >> 6;                                               // 0x006c1ba0: sra $s1, $v0, 6
    func_006c1b08();  // 6c1b08                                 // 0x006c1ba4: jal 0x6c1b08
    a0 = s1;                                                    // 0x006c1ba8: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1c40; } // 0x006c1bac: bnezl $v0, 0x6c1c40
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1bb0: ld $s0, 0($sp)
    v1 = s1 << 6;                                               // 0x006c1bb4: sll $v1, $s1, 6
    s0 = s0 - v1;                                               // 0x006c1bb8: subu $s0, $s0, $v1
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6c1c40; } // 0x006c1bbc: beqzl $s0, 0x6c1c40
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1bc0: ld $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c1bc4: lw $v1, 4($s2)
label_0x6c1bc8:
    v0 = 0x40;                                                  // 0x006c1bc8: addiu $v0, $zero, 0x40
    a3 = v0 - s0;                                               // 0x006c1bcc: subu $a3, $v0, $s0
    a2 = v1 + -1;                                               // 0x006c1bd0: addiu $a2, $v1, -1
    if (a2 <= 0) goto label_0x6c1c0c;                           // 0x006c1bd4: blez $a2, 0x6c1c0c
    t0 = *(int32_t*)((s2) + 8);                                 // 0x006c1bd8: lw $t0, 8($s2)
    a0 = t0;                                                    // 0x006c1bdc: move $a0, $t0
    a1 = a2;                                                    // 0x006c1be0: move $a1, $a2
    /* nop */                                                   // 0x006c1be4: nop 
label_0x6c1be8:
    v1 = *(int64_t*)(a0);                                       // 0x006c1be8: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x006c1bec: addiu $a1, $a1, -1
    v0 = *(int64_t*)((a0) + 8);                                 // 0x006c1bf0: ld $v0, 8($a0)
    v1 = (unsigned)v1 >> s0;                                    // 0x006c1bf4: dsrlv $v1, $v1, $s0
    v0 = v0 << a3;                                              // 0x006c1bf8: dsllv $v0, $v0, $a3
    v1 = v1 | v0;                                               // 0x006c1bfc: or $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x006c1c00: sd $v1, 0($a0)
    if (a1 != 0) goto label_0x6c1be8;                           // 0x006c1c04: bnez $a1, 0x6c1be8
    a0 = a0 + 8;                                                // 0x006c1c08: addiu $a0, $a0, 8
label_0x6c1c0c:
    v1 = a2 << 3;                                               // 0x006c1c0c: sll $v1, $a2, 3
    v1 = v1 + t0;                                               // 0x006c1c10: addu $v1, $v1, $t0
    v0 = *(int64_t*)(v1);                                       // 0x006c1c14: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> s0;                                    // 0x006c1c18: dsrlv $v0, $v0, $s0
    if (v0 != 0) goto label_0x6c1c38;                           // 0x006c1c1c: bnez $v0, 0x6c1c38
    *(uint64_t*)(v1) = v0;                                      // 0x006c1c20: sd $v0, 0($v1)
    if (a2 == 0) goto label_0x6c1c3c;                           // 0x006c1c24: beqz $a2, 0x6c1c3c
    v0 = 0;                                                     // 0x006c1c28: move $v0, $zero
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006c1c2c: lw $v0, 4($s2)
    v0 = v0 + -1;                                               // 0x006c1c30: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006c1c34: sw $v0, 4($s2)
label_0x6c1c38:
    v0 = 0;                                                     // 0x006c1c38: move $v0, $zero
label_0x6c1c3c:
    s0 = *(int64_t*)(sp);                                       // 0x006c1c3c: ld $s0, 0($sp)
label_0x6c1c40:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c1c40: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1c44: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c1c48: ld $ra, 0x18($sp)
    return;                                                     // 0x006c1c4c: jr $ra
    sp = sp + 0x20;                                             // 0x006c1c50: addiu $sp, $sp, 0x20
}