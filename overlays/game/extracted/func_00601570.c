void func_00601570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601570: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00601574: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601578: sd $ra, 0x10($sp)
    v0 = 0x2e;                                                  // 0x0060157c: addiu $v0, $zero, 0x2e
    *(vec128_t*)(sp) = s0;                                      // 0x00601580: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00601584: sb $v1, 8($a0)
    s0 = a0;                                                    // 0x00601588: move $s0, $a0
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0060158c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601590: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601594: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601598: sb $zero, 0xb($a0)
    v1 = 1;                                                     // 0x0060159c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006015a0: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 0xbe8) = v1;                             // 0x006015a4: sb $v1, 0xbe8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006015a8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006015ac: lq $s0, 0($sp)
    return;                                                     // 0x006015b0: jr $ra
    sp = sp + 0x20;                                             // 0x006015b4: addiu $sp, $sp, 0x20
}