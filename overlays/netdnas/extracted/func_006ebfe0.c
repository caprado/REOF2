void func_006ebfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ebfe0: addiu $sp, $sp, -0x90
    v1 = 0x74 << 16;                                            // 0x006ebfe4: lui $v1, 0x74
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ebfe8: sd $s1, 0x50($sp)
    v0 = g_00744774;  // Global at 0x00744774                   // 0x006ebfec: lw $v0, 0x4774($v1)
    s1 = a0;                                                    // 0x006ebff0: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006ebff4: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ebff8: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ebffc: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ec000: sd $s0, 0x40($sp)
    if (v0 == 0) goto label_0x6ec070;                           // 0x006ec004: beqz $v0, 0x6ec070
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006ec008: sw $sp, 0x30($sp)
    s2 = 0x7c << 16;                                            // 0x006ec00c: lui $s2, 0x7c
    v0 = 0x74 << 16;                                            // 0x006ec010: lui $v0, 0x74
    g_00744774 = 0;  // Global at 0x00744774                    // 0x006ec014: sw $zero, 0x4774($v1)
    v0 = 0x00744148;  // v0 + 0x4148                            // 0x006ec018: addiu $v0, $v0, 0x4148
    v1 = 0x007c0f28;  // s2 + 0xf28                             // 0x006ec01c: addiu $v1, $s2, 0xf28
    v0 = 0x00744698;  // v0 + 0x550                             // 0x006ec020: addiu $v0, $v0, 0x550
    v1 = 0x007c0fb0;  // v1 + 0x88                              // 0x006ec024: addiu $v1, $v1, 0x88
    s3 = 0x6f << 16;                                            // 0x006ec028: lui $s3, 0x6f
    s0 = sp + 0x30;                                             // 0x006ec02c: addiu $s0, $sp, 0x30
    a0 = 0x22;                                                  // 0x006ec030: addiu $a0, $zero, 0x22
    /* nop */                                                   // 0x006ec034: nop 
label_0x6ec038:
    *(uint32_t*)(v1) = v0;                                      // 0x006ec038: sw $v0, 0($v1)
    a0 = a0 + -1;                                               // 0x006ec03c: addiu $a0, $a0, -1
    v1 = v1 + -4;                                               // 0x006ec040: addiu $v1, $v1, -4
    v0 = v0 + -0x28;                                            // 0x006ec044: addiu $v0, $v0, -0x28
    /* nop */                                                   // 0x006ec048: nop 
    if (a0 >= 0) goto label_0x6ec038;                           // 0x006ec04c: bgez $a0, 0x6ec038
    /* nop */                                                   // 0x006ec050: nop 
    a0 = s2 + 0xf28;                                            // 0x006ec054: addiu $a0, $s2, 0xf28
    a1 = 0x23;                                                  // 0x006ec058: addiu $a1, $zero, 0x23
    a2 = 4;                                                     // 0x006ec05c: addiu $a2, $zero, 4
    func_00108f48();  // 108f48                                 // 0x006ec060: jal 0x108f48
    a3 = s3 + -0x27d8;                                          // 0x006ec064: addiu $a3, $s3, -0x27d8
    goto label_0x6ec080;                                        // 0x006ec068: b 0x6ec080
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x006ec06c: lbu $v0, 1($s1)
label_0x6ec070:
    s2 = 0x7c << 16;                                            // 0x006ec070: lui $s2, 0x7c
    s3 = 0x6f << 16;                                            // 0x006ec074: lui $s3, 0x6f
    s0 = sp + 0x30;                                             // 0x006ec078: addiu $s0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x006ec07c: lbu $v0, 1($s1)
label_0x6ec080:
    a1 = 0x300 << 16;                                           // 0x006ec080: lui $a1, 0x300
    v1 = *(uint8_t*)(s1);                                       // 0x006ec084: lbu $v1, 0($s1)
    a0 = s0;                                                    // 0x006ec088: move $a0, $s0
    v0 = v0 | a1;                                               // 0x006ec08c: or $v0, $v0, $a1
    t0 = s3 + -0x27d8;                                          // 0x006ec090: addiu $t0, $s3, -0x27d8
    v1 = v1 << 8;  // 64-bit                                    // 0x006ec094: dsll $v1, $v1, 8
    a1 = s2 + 0xf28;                                            // 0x006ec098: addiu $a1, $s2, 0xf28
    v1 = v1 | v0;                                               // 0x006ec09c: or $v1, $v1, $v0
    a2 = 0x23;                                                  // 0x006ec0a0: addiu $a2, $zero, 0x23
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006ec0a4: sd $v1, 8($sp)
    func_006d7c98();  // 6d7c98                                 // 0x006ec0a8: jal 0x6d7c98
    a3 = 4;                                                     // 0x006ec0ac: addiu $a3, $zero, 4
    if (v0 == 0) { v0 = 0; goto label_0x6ec0cc; }               // 0x006ec0b0: beqzl $v0, 0x6ec0cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec0b4: move $v0, $zero
    v1 = *(int32_t*)(v0);                                       // 0x006ec0b8: lw $v1, 0($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006ec0bc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ec0cc;                           // 0x006ec0c0: bnez $v0, 0x6ec0cc
    v0 = v1;                                                    // 0x006ec0c4: move $v0, $v1
    v0 = 0;                                                     // 0x006ec0c8: move $v0, $zero
label_0x6ec0cc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006ec0cc: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006ec0d0: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ec0d4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ec0d8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ec0dc: ld $s0, 0x40($sp)
    return;                                                     // 0x006ec0e0: jr $ra
    sp = sp + 0x90;                                             // 0x006ec0e4: addiu $sp, $sp, 0x90
}