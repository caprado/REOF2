void func_006b2e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2e80: addiu $sp, $sp, -0x20
    v0 = 0x17;                                                  // 0x006b2e84: addiu $v0, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2e88: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x006b2e8c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006b2e90: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x006b2e94: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006b2e98: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006b2e9c: sb $zero, 0xc54($a0)
    v0 = 0x74 << 16;                                            // 0x006b2ea0: lui $v0, 0x74
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006b2ea4: lw $a2, 0xcb0($a0)
    v0 = 0x0073e780;  // v0 + -0x1880                           // 0x006b2ea8: addiu $v0, $v0, -0x1880
    a2 = a2 | 0x201;                                            // 0x006b2eac: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006b2eb0: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006b2eb4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006b2eb8: lw $a1, 0xcb0($a0)
    a1 = a1 | 2;                                                // 0x006b2ebc: ori $a1, $a1, 2
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006b2ec0: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006b2ec4: sb $v1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006b2ec8: lbu $v1, 8($a0)
    v1 = v1 << 2;                                               // 0x006b2ecc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b2ed0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b2ed4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006b2ed8: jalr $v0
    s0 = a0;                                                    // 0x006b2edc: move $s0, $a0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006b2ee0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006b2ee4: jal 0x57b350
    a0 = s0;                                                    // 0x006b2ee8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2eec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b2ef0: lq $s0, 0($sp)
    return;                                                     // 0x006b2ef4: jr $ra
    sp = sp + 0x20;                                             // 0x006b2ef8: addiu $sp, $sp, 0x20
}