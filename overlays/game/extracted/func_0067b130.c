void func_0067b130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xd;                                                   // 0x0067b130: addiu $v0, $zero, 0xd
    v1 = -0x2001;                                               // 0x0067b134: addiu $v1, $zero, -0x2001
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067b138: sh $v0, 0x546($a0)
    v0 = 1;                                                     // 0x0067b13c: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x0067b140: sb $v0, 0xc9e($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067b144: lw $a1, 0xcb0($a0)
    v0 = 0x72 << 16;                                            // 0x0067b148: lui $v0, 0x72
    v0 = 0x00726b58;  // v0 + 0x6b58                            // 0x0067b14c: addiu $v0, $v0, 0x6b58
    v1 = a1 & v1;                                               // 0x0067b150: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067b154: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067b158: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x0067b15c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067b160: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067b164: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067b168: jr $v0
}