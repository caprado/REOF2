void func_006c00e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c00e8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c00ec: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c00f0: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x006c00f4: jal 0x6e0128
    a0 = 0x14;                                                  // 0x006c00f8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006c00fc: move $s0, $v0
    if (s0 == 0) { v0 = 0xee; goto label_0x6c012c; }            // 0x006c0100: beqzl $s0, 0x6c012c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0104: addiu $v0, $zero, 0xee
    *(uint32_t*)(s0) = 0;                                       // 0x006c0108: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c010c: sw $zero, 4($s0)
    func_006bf6d8();  // 6bf6d8                                 // 0x006c0110: jal 0x6bf6d8
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c0114: sw $zero, 0xc($s0)
    v1 = v0;                                                    // 0x006c0118: move $v1, $v0
    v0 = 0;                                                     // 0x006c011c: move $v0, $zero
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006c0120: sw $v1, 8($s0)
    goto label_0x6c014c;                                        // 0x006c0124: b 0x6c014c
    if (v1 != 0) v0 = s0;                                       // 0x006c0128: movn $v0, $s0, $v1
label_0x6c012c:
    a0 = 0xd;                                                   // 0x006c012c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c0130: sw $v0, 0x2c($sp)
    a1 = 0xd3;                                                  // 0x006c0134: addiu $a1, $zero, 0xd3
    a2 = 0x21;                                                  // 0x006c0138: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c013c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0140: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c0144: move $t0, $zero
    v0 = 0;                                                     // 0x006c0148: move $v0, $zero
label_0x6c014c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c014c: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c0150: ld $s0, 0x30($sp)
    return;                                                     // 0x006c0154: jr $ra
    sp = sp + 0x50;                                             // 0x006c0158: addiu $sp, $sp, 0x50
}