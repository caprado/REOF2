void func_006e71d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e71d0: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x006e71d4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e71d8: sd $ra, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e71dc: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006e71e0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006e71e4: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x100);                             // 0x006e71e8: lbu $a0, 0x100($a0)
    a1 = *(uint16_t*)((s0) + 0x68);                             // 0x006e71ec: lhu $a1, 0x68($s0)
    v1 = a0 << 4;                                               // 0x006e71f0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e71f4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e71f8: sll $v1, $v1, 8
    func_005890f0();  // 5890f0                                 // 0x006e71fc: jal 0x5890f0
    a0 = v0 + v1;                                               // 0x006e7200: addu $a0, $v0, $v1
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x006e7204: lw $v1, 0x60($s0)
    v0 = 0x49 << 16;                                            // 0x006e7208: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006e720c: addiu $v0, $v0, -0x190
    a1 = 1;                                                     // 0x006e7210: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006e7214: move $a0, $s0
    a2 = v1 & 0x1f;                                             // 0x006e7218: andi $a2, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006e721c: srl $v1, $v1, 5
    a1 = a1 << a2;                                              // 0x006e7220: sllv $a1, $a1, $a2
    v1 = v1 << 2;                                               // 0x006e7224: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006e7228: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006e722c: lw $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x006e7230: or $v0, $v0, $a1
    func_0058e1a0();  // 58e1a0                                 // 0x006e7234: jal 0x58e1a0
    *(uint32_t*)(v1) = v0;                                      // 0x006e7238: sw $v0, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e723c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7240: lq $s0, 0($sp)
    return;                                                     // 0x006e7244: jr $ra
    sp = sp + 0x20;                                             // 0x006e7248: addiu $sp, $sp, 0x20
}