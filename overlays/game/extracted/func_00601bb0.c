void func_00601bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601bb0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00601bb4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601bb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00601bbc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00601bc0: sb $v0, 8($a0)
    s0 = a0;                                                    // 0x00601bc4: move $s0, $a0
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00601bc8: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601bcc: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601bd0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601bd4: sb $zero, 0xb($a0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00601bd8: lw $v0, 0xbb8($s0)
    a1 = 1;                                                     // 0x00601bdc: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00601be0: move $a0, $s0
    v0 = v0 | 0x1000;                                           // 0x00601be4: ori $v0, $v0, 0x1000
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00601be8: sw $v0, 0xbb8($s0)
    func_0065d140();  // 65d140                                 // 0x00601bec: jal 0x65d140
    *(uint8_t*)((s0) + 0xbe8) = a1;                             // 0x00601bf0: sb $a1, 0xbe8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601bf4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00601bf8: lq $s0, 0($sp)
    return;                                                     // 0x00601bfc: jr $ra
    sp = sp + 0x20;                                             // 0x00601c00: addiu $sp, $sp, 0x20
}