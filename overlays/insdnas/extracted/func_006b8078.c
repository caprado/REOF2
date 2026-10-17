void func_006b8078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b8078: addiu $sp, $sp, -0x60
    a1 = 0;                                                     // 0x006b807c: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b8080: sd $s0, 0x30($sp)
    s0 = sp + 0x20;                                             // 0x006b8084: addiu $s0, $sp, 0x20
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006b8088: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x006b808c: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006b8090: sd $s4, 0x50($sp)
    s4 = a2;                                                    // 0x006b8094: move $s4, $a2
    a0 = s0;                                                    // 0x006b8098: move $a0, $s0
    a2 = 8;                                                     // 0x006b809c: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006b80a0: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x006b80a4: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b80a8: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b80ac: sd $ra, 0x58($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006b80b0: jal 0x6c8d20
    s2 = t0;                                                    // 0x006b80b4: move $s2, $t0
    a0 = sp;                                                    // 0x006b80b8: move $a0, $sp
    a2 = 0x20;                                                  // 0x006b80bc: addiu $a2, $zero, 0x20
    func_006c8d20();  // 6c8d20                                 // 0x006b80c0: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b80c4: move $a1, $zero
    a0 = s0;                                                    // 0x006b80c8: move $a0, $s0
    func_006b8140();  // 6b8140                                 // 0x006b80cc: jal 0x6b8140
    a1 = s1;                                                    // 0x006b80d0: move $a1, $s1
    a1 = s0;                                                    // 0x006b80d4: move $a1, $s0
    func_006bb698();  // 6bb698                                 // 0x006b80d8: jal 0x6bb698
    a0 = sp;                                                    // 0x006b80dc: move $a0, $sp
    func_006b7d00();  // 6b7d00                                 // 0x006b80e0: jal 0x6b7d00
    a0 = v0;                                                    // 0x006b80e4: move $a0, $v0
    a1 = s3;                                                    // 0x006b80e8: move $a1, $s3
    s0 = v0;                                                    // 0x006b80ec: move $s0, $v0
    a2 = s4;                                                    // 0x006b80f0: move $a2, $s4
    a3 = s2;                                                    // 0x006b80f4: move $a3, $s2
    if (s0 != 0) goto label_0x6b811c;                           // 0x006b80f8: bnez $s0, 0x6b811c
    a0 = sp;                                                    // 0x006b80fc: move $a0, $sp
    func_006bb908();  // 6bb908                                 // 0x006b8100: jal 0x6bb908
    /* nop */                                                   // 0x006b8104: nop 
    func_006b7d00();  // 6b7d00                                 // 0x006b8108: jal 0x6b7d00
    a0 = v0;                                                    // 0x006b810c: move $a0, $v0
    a0 = sp;                                                    // 0x006b8110: move $a0, $sp
    func_006bb6e8();  // 6bb6e8                                 // 0x006b8114: jal 0x6bb6e8
    s0 = v0;                                                    // 0x006b8118: move $s0, $v0
label_0x6b811c:
    v0 = s0;                                                    // 0x006b811c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b8120: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006b8124: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b8128: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006b812c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006b8130: ld $s4, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b8134: ld $ra, 0x58($sp)
    return;                                                     // 0x006b8138: jr $ra
    sp = sp + 0x60;                                             // 0x006b813c: addiu $sp, $sp, 0x60
}