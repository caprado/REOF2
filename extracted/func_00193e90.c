void func_00193e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00193e90: addiu $sp, $sp, -0x40
    a1 = 0x10;                                                  // 0x00193e94: addiu $a1, $zero, 0x10
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00193e98: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00193e9c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00193ea0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00193ea4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00193ea8: move $s1, $a0
    v0 = *(int32_t*)(a0);                                       // 0x00193eac: lw $v0, 0($a0)
    v0 = v0 & 0x7fff;                                           // 0x00193eb0: andi $v0, $v0, 0x7fff
    s2 = v0 + 1;                                                // 0x00193eb4: addiu $s2, $v0, 1
    func_0018dc30();  // 18dc30                                 // 0x00193eb8: jal 0x18dc30
    a0 = s2 << 4;                                               // 0x00193ebc: sll $a0, $s2, 4
    t1 = *(int32_t*)(s1);                                       // 0x00193ec0: lw $t1, 0($s1)
    s0 = v0;                                                    // 0x00193ec4: move $s0, $v0
    v1 = s2 + -1;                                               // 0x00193ec8: addiu $v1, $s2, -1
    v0 = 0x5100 << 16;                                          // 0x00193ecc: lui $v0, 0x5100
    t0 = 0x8000 << 16;                                          // 0x00193ed0: lui $t0, 0x8000
    v0 = v1 | v0;                                               // 0x00193ed4: or $v0, $v1, $v0
    a3 = 0x1300 << 16;                                          // 0x00193ed8: lui $a3, 0x1300
    a2 = s2;                                                    // 0x00193edc: move $a2, $s2
    a0 = s1;                                                    // 0x00193ee0: move $a0, $s1
    a1 = s0;                                                    // 0x00193ee4: move $a1, $s0
    v1 = t1 | t0;                                               // 0x00193ee8: or $v1, $t1, $t0
    *(uint32_t*)(s1) = v1;                                      // 0x00193eec: sw $v1, 0($s1)
    *(uint32_t*)((s1) + 8) = a3;                                // 0x00193ef0: sw $a3, 8($s1)
    func_001899f8();  // 1899f8                                 // 0x00193ef4: jal 0x1899f8
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x00193ef8: sw $v0, 0xc($s1)
    v1 = (int64_t)s0 << 0x24;                                   // 0x00193efc: dsll32 $v1, $s0, 4
    a3 = 0x29 << 16;                                            // 0x00193f00: lui $a3, 0x29
    v1 = (uint64_t)v1 >> 0x24;                                  // 0x00193f04: dsrl32 $v1, $v1, 4
    v0 = 0x4000 << 16;                                          // 0x00193f08: lui $v0, 0x4000
    a2 = s0;                                                    // 0x00193f0c: move $a2, $s0
    a0 = 0;                                                     // 0x00193f10: move $a0, $zero
    a1 = v1 | v0;                                               // 0x00193f14: or $a1, $v1, $v0
    func_0018ce40();  // 18ce40                                 // 0x00193f18: jal 0x18ce40
    a3 = 0x0028fcb0;  // a3 + -0x350                            // 0x00193f1c: addiu $a3, $a3, -0x350
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00193f20: ld $ra, 0x30($sp)
    v0 = 1;                                                     // 0x00193f24: addiu $v0, $zero, 1
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00193f28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00193f2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00193f30: lq $s0, 0($sp)
    return;                                                     // 0x00193f34: jr $ra
    sp = sp + 0x40;                                             // 0x00193f38: addiu $sp, $sp, 0x40
}