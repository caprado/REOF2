void func_006018b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006018b0: addiu $sp, $sp, -0x10
    v0 = 0x8b;                                                  // 0x006018b4: addiu $v0, $zero, 0x8b
    *(uint64_t*)(sp) = ra;                                      // 0x006018b8: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006018bc: lbu $v1, 9($a0)
    if (v1 == v0) goto label_0x6018ec;                          // 0x006018c0: beq $v1, $v0, 0x6018ec
    v0 = 0x8a;                                                  // 0x006018c4: addiu $v0, $zero, 0x8a
    if (v1 == v0) goto label_0x6018ec;                          // 0x006018c8: beq $v1, $v0, 0x6018ec
    /* nop */                                                   // 0x006018cc: nop 
    v0 = 0x89;                                                  // 0x006018d0: addiu $v0, $zero, 0x89
    if (v1 == v0) goto label_0x6018ec;                          // 0x006018d4: beq $v1, $v0, 0x6018ec
    v0 = 0x88;                                                  // 0x006018d8: addiu $v0, $zero, 0x88
    if (v1 == v0) goto label_0x6018ec;                          // 0x006018dc: beq $v1, $v0, 0x6018ec
    /* nop */                                                   // 0x006018e0: nop 
    goto label_0x601910;                                        // 0x006018e4: b 0x601910
    v1 = 1;                                                     // 0x006018e8: addiu $v1, $zero, 1
label_0x6018ec:
    v1 = 1;                                                     // 0x006018ec: addiu $v1, $zero, 1
    v0 = 0x8c;                                                  // 0x006018f0: addiu $v0, $zero, 0x8c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006018f4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006018f8: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006018fc: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601900: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601904: sb $zero, 0xb($a0)
    goto label_0x60192c;                                        // 0x00601908: b 0x60192c
    ra = *(int64_t*)(sp);                                       // 0x0060190c: ld $ra, 0($sp)
label_0x601910:
    v0 = 0x8d;                                                  // 0x00601910: addiu $v0, $zero, 0x8d
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00601914: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00601918: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0060191c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601920: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601924: sb $zero, 0xb($a0)
    ra = *(int64_t*)(sp);                                       // 0x00601928: ld $ra, 0($sp)
label_0x60192c:
    return;                                                     // 0x0060192c: jr $ra
    sp = sp + 0x10;                                             // 0x00601930: addiu $sp, $sp, 0x10
}