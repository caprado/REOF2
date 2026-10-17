void func_0067c080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c080: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067c084: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c088: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c08c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067c090: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0067c094: sb $zero, 0xbbd($a0)
    func_0055eb00();  // 55eb00                                 // 0x0067c098: jal 0x55eb00
    s0 = a0;                                                    // 0x0067c09c: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c0a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c0a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c0bc;                           // 0x0067c0a8: blez $v1, 0x67c0bc
    a0 = s0;                                                    // 0x0067c0ac: move $a0, $s0
    a1 = 4;                                                     // 0x0067c0b0: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067c0b4: jal 0x685980
    a2 = 3;                                                     // 0x0067c0b8: addiu $a2, $zero, 3
label_0x67c0bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c0bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c0c0: lq $s0, 0($sp)
    return;                                                     // 0x0067c0c4: jr $ra
    sp = sp + 0x20;                                             // 0x0067c0c8: addiu $sp, $sp, 0x20
}