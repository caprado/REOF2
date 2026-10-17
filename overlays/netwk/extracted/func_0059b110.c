void func_0059b110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059b110: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059b114: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b118: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b11c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059b120: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059b124: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0059b128: move $s1, $a2
    func_0059d7e0();  // 59d7e0                                 // 0x0059b12c: jal 0x59d7e0
    s0 = a0;                                                    // 0x0059b130: move $s0, $a0
    if (v0 == 0) goto label_0x59b184;                           // 0x0059b134: beqz $v0, 0x59b184
    a1 = v0;                                                    // 0x0059b138: move $a1, $v0
    *(uint16_t*)(a1) = s2;                                      // 0x0059b13c: sh $s2, 0($a1)
    v0 = -1;                                                    // 0x0059b140: addiu $v0, $zero, -1
    *(uint8_t*)((a1) + 2) = s1;                                 // 0x0059b144: sb $s1, 2($a1)
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059b148: pcpyld $v0, $zero, $v0
    *(uint8_t*)((a1) + 3) = 0;                                  // 0x0059b14c: sb $zero, 3($a1)
    a2 = s2 + 1;                                                // 0x0059b150: addiu $a2, $s2, 1
    *(uint64_t*)((a1) + 8) = v0;                                // 0x0059b154: sd $v0, 8($a1)
    a0 = s0;                                                    // 0x0059b158: move $a0, $s0
    v0 = s0 << 3;                                               // 0x0059b15c: sll $v0, $s0, 3
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x0059b160: sh $zero, 0x10($a1)
    v0 = v0 - s0;                                               // 0x0059b164: subu $v0, $v0, $s0
    *(uint32_t*)((a1) + 0x14) = 0;                              // 0x0059b168: sw $zero, 0x14($a1)
    v1 = v0 << 2;                                               // 0x0059b16c: sll $v1, $v0, 2
    v0 = 0x68 << 16;                                            // 0x0059b170: lui $v0, 0x68
    v0 = 0x006827d7;  // v0 + 0x27d7                            // 0x0059b174: addiu $v0, $v0, 0x27d7
    v0 = v0 + v1;                                               // 0x0059b178: addu $v0, $v0, $v1
    func_0059b0c0();  // 59b0c0                                 // 0x0059b17c: jal 0x59b0c0
    *(uint8_t*)(v0) = a2;                                       // 0x0059b180: sb $a2, 0($v0)
label_0x59b184:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059b184: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059b188: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b18c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b190: lq $s0, 0($sp)
    return;                                                     // 0x0059b194: jr $ra
    sp = sp + 0x40;                                             // 0x0059b198: addiu $sp, $sp, 0x40
}