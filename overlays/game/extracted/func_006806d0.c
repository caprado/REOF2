void func_006806d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006806d0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x006806d4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006806d8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006806dc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006806e0: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x006806e4: move $a1, $zero
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006806e8: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x006806ec: move $s0, $a0
    v0 = 0xff;                                                  // 0x006806f0: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006806f4: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006806f8: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x006806fc: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x00680700: ori $v0, $v0, 0x201
    func_00687ca0();  // 687ca0                                 // 0x00680704: jal 0x687ca0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00680708: sw $v0, 0xcb0($a0)
    a0 = 1;                                                     // 0x0068070c: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00680710: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00680714: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00680718: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0068071c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00680720: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680724: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00680728: lq $s0, 0($sp)
    return;                                                     // 0x0068072c: jr $ra
    sp = sp + 0x20;                                             // 0x00680730: addiu $sp, $sp, 0x20
}