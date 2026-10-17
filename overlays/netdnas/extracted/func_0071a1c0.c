void func_0071a1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071a1c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071a1c4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071a1c8: sd $ra, 0x18($sp)
    func_00719410();  // 719410                                 // 0x0071a1cc: jal 0x719410
    a0 = sp;                                                    // 0x0071a1d0: move $a0, $sp
    a1 = *(uint8_t*)((sp) + 5);                                 // 0x0071a1d4: lbu $a1, 5($sp)
    v1 = -0x100;                                                // 0x0071a1d8: addiu $v1, $zero, -0x100
    a0 = *(uint8_t*)((sp) + 3);                                 // 0x0071a1dc: lbu $a0, 3($sp)
    s0 = s0 & v1;                                               // 0x0071a1e0: and $s0, $s0, $v1
    v0 = 0xffff << 16;                                          // 0x0071a1e4: lui $v0, 0xffff
    s0 = s0 | a1;                                               // 0x0071a1e8: or $s0, $s0, $a1
    v0 = 0xffff00ff;  // v0 | 0xff                              // 0x0071a1ec: ori $v0, $v0, 0xff
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x0071a1f0: lbu $v1, 2($sp)
    a0 = a0 << 8;                                               // 0x0071a1f4: sll $a0, $a0, 8
    s0 = s0 & v0;                                               // 0x0071a1f8: and $s0, $s0, $v0
    v0 = 0xff00 << 16;                                          // 0x0071a1fc: lui $v0, 0xff00
    s0 = s0 | a0;                                               // 0x0071a200: or $s0, $s0, $a0
    v0 = 0xff00ffff;  // v0 | 0xffff                            // 0x0071a204: ori $v0, $v0, 0xffff
    v1 = v1 << 0x10;                                            // 0x0071a208: sll $v1, $v1, 0x10
    a0 = *(uint8_t*)((sp) + 1);                                 // 0x0071a20c: lbu $a0, 1($sp)
    s0 = s0 & v0;                                               // 0x0071a210: and $s0, $s0, $v0
    v0 = 0xff << 16;                                            // 0x0071a214: lui $v0, 0xff
    s0 = s0 | v1;                                               // 0x0071a218: or $s0, $s0, $v1
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x0071a21c: ori $v0, $v0, 0xffff
    a0 = a0 << 0x18;                                            // 0x0071a220: sll $a0, $a0, 0x18
    s0 = s0 & v0;                                               // 0x0071a224: and $s0, $s0, $v0
    func_0071a140();  // 71a140                                 // 0x0071a228: jal 0x71a140
    a0 = s0 | a0;                                               // 0x0071a22c: or $a0, $s0, $a0
    v0 = 0;                                                     // 0x0071a230: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071a234: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071a238: ld $ra, 0x18($sp)
    return;                                                     // 0x0071a23c: jr $ra
    sp = sp + 0x20;                                             // 0x0071a240: addiu $sp, $sp, 0x20
}