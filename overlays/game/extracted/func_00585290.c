void func_00585290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00585290: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585294: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00585298: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0058529c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005852a0: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005852a4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005852a8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005852ac: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005852b0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005852b4: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005852b8: sb $zero, 0xa($a0)
    func_005852e0();  // 5852e0                                 // 0x005852bc: jal 0x5852e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005852c0: sb $zero, 0xb($a0)
    v1 = 1;                                                     // 0x005852c4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005852c8: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005852cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005852d0: lq $s0, 0($sp)
    return;                                                     // 0x005852d4: jr $ra
    sp = sp + 0x20;                                             // 0x005852d8: addiu $sp, $sp, 0x20
}