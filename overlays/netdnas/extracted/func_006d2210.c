void func_006d2210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2210: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2214: sd $ra, 0x30($sp)
    func_006c4338();  // 6c4338                                 // 0x006d2218: jal 0x6c4338
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d221c: lw $a0, 0x10($a0)
    a0 = v0 + 7;                                                // 0x006d2220: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006d2224: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006d2228: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006d222c: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006d2230: movn $v0, $a0, $v1
    a1 = sp + 0x20;                                             // 0x006d2234: addiu $a1, $sp, 0x20
    a2 = 2;                                                     // 0x006d2238: addiu $a2, $zero, 2
    v0 = v0 >> 3;                                               // 0x006d223c: sra $v0, $v0, 3
    v1 = 0xff;                                                  // 0x006d2240: addiu $v1, $zero, 0xff
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006d2244: sw $a1, 8($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006d2248: sw $v0, 0($sp)
    a0 = sp;                                                    // 0x006d224c: move $a0, $sp
    a1 = 0;                                                     // 0x006d2250: move $a1, $zero
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006d2254: sw $a2, 4($sp)
    func_006bde30();  // 6bde30                                 // 0x006d2258: jal 0x6bde30
    *(uint8_t*)((sp) + 0x20) = v1;                              // 0x006d225c: sb $v1, 0x20($sp)
    a1 = v0 << 1;                                               // 0x006d2260: sll $a1, $v0, 1
    a0 = 1;                                                     // 0x006d2264: addiu $a0, $zero, 1
    func_006bf418();  // 6bf418                                 // 0x006d2268: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006d226c: addiu $a2, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d2270: ld $ra, 0x30($sp)
    return;                                                     // 0x006d2274: jr $ra
    sp = sp + 0x40;                                             // 0x006d2278: addiu $sp, $sp, 0x40
}