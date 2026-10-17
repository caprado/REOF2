void func_006c0010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c0010: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c0014: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c0018: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x006c001c: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006c0020: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006c0024: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6c003c; } // 0x006c0028: bnezl $s0, 0x6c003c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c002c: sw $zero, 0($s0)
    v0 = 0xdb;                                                  // 0x006c0030: addiu $v0, $zero, 0xdb
    goto label_0x6c0078;                                        // 0x006c0034: b 0x6c0078
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c0038: sw $v0, 0x2c($sp)
label_0x6c003c:
    func_006f8dc0();  // 6f8dc0                                 // 0x006c003c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006c0040: move $a0, $zero
    if (v0 != 0) goto label_0x6c0058;                           // 0x006c0044: bnez $v0, 0x6c0058
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c0048: sw $v0, 4($s0)
    v0 = 0xde;                                                  // 0x006c004c: addiu $v0, $zero, 0xde
    goto label_0x6c0078;                                        // 0x006c0050: b 0x6c0078
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c0054: sw $v0, 0x2c($sp)
label_0x6c0058:
    func_006ca130();  // 6ca130                                 // 0x006c0058: jal 0x6ca130
    /* nop */                                                   // 0x006c005c: nop 
    if (v0 == 0) goto label_0x6c0090;                           // 0x006c0060: beqz $v0, 0x6c0090
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c0064: sw $v0, 0xc($s0)
    v1 = 1;                                                     // 0x006c0068: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006c006c: move $v0, $s0
    goto label_0x6c0094;                                        // 0x006c0070: b 0x6c0094
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006c0074: sw $v1, 8($s0)
label_0x6c0078:
    a0 = 0xd;                                                   // 0x006c0078: addiu $a0, $zero, 0xd
    a1 = 0xd4;                                                  // 0x006c007c: addiu $a1, $zero, 0xd4
    a2 = 0x21;                                                  // 0x006c0080: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c0084: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0088: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c008c: move $t0, $zero
label_0x6c0090:
    v0 = 0;                                                     // 0x006c0090: move $v0, $zero
label_0x6c0094:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c0094: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c0098: ld $s0, 0x30($sp)
    return;                                                     // 0x006c009c: jr $ra
    sp = sp + 0x50;                                             // 0x006c00a0: addiu $sp, $sp, 0x50
}