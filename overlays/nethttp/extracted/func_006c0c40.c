void func_006c0c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006c0c40: lui $v1, 0x70
    sp = sp + -0x4b0;                                           // 0x006c0c44: addiu $sp, $sp, -0x4b0
    v0 = g_00704370;  // Global at 0x00704370                   // 0x006c0c48: lw $v0, 0x4370($v1)
    *(uint64_t*)((sp) + 0x478) = a1;                            // 0x006c0c4c: sd $a1, 0x478($sp)
    *(uint64_t*)((sp) + 0x410) = s0;                            // 0x006c0c50: sd $s0, 0x410($sp)
    v0 = v0 + 1;                                                // 0x006c0c54: addiu $v0, $v0, 1
    s0 = a0;                                                    // 0x006c0c58: move $s0, $a0
    *(uint64_t*)((sp) + 0x480) = a2;                            // 0x006c0c5c: sd $a2, 0x480($sp)
    *(uint64_t*)((sp) + 0x488) = a3;                            // 0x006c0c60: sd $a3, 0x488($sp)
    a1 = 0x71 << 16;                                            // 0x006c0c64: lui $a1, 0x71
    *(uint64_t*)((sp) + 0x420) = ra;                            // 0x006c0c68: sd $ra, 0x420($sp)
    a3 = v0;                                                    // 0x006c0c6c: move $a3, $v0
    *(uint64_t*)((sp) + 0x490) = t0;                            // 0x006c0c70: sd $t0, 0x490($sp)
    a1 = 0x0070a3a8;  // a1 + -0x5c58                           // 0x006c0c74: addiu $a1, $a1, -0x5c58
    *(uint64_t*)((sp) + 0x498) = t1;                            // 0x006c0c78: sd $t1, 0x498($sp)
    a0 = sp + 0x400;                                            // 0x006c0c7c: addiu $a0, $sp, 0x400
    *(uint64_t*)((sp) + 0x4a0) = t2;                            // 0x006c0c80: sd $t2, 0x4a0($sp)
    a2 = 0x1a;                                                  // 0x006c0c84: addiu $a2, $zero, 0x1a
    *(uint64_t*)((sp) + 0x4a8) = t3;                            // 0x006c0c88: sd $t3, 0x4a8($sp)
    g_00704370 = v0;  // Global at 0x00704370                   // 0x006c0c8c: sw $v0, 0x4370($v1)
    func_006df648();  // 6df648                                 // 0x006c0c90: jal 0x6df648
    *(uint8_t*)((sp) + 0x400) = 0;                              // 0x006c0c94: sb $zero, 0x400($sp)
    *(uint8_t*)(sp) = 0;                                        // 0x006c0c98: sb $zero, 0($sp)
    a2 = sp + 0x480;                                            // 0x006c0c9c: addiu $a2, $sp, 0x480
    a0 = sp;                                                    // 0x006c0ca0: move $a0, $sp
    func_0010f528();  // 10f528                                 // 0x006c0ca4: jal 0x10f528
    a1 = *(int32_t*)((a2) + -8);                                // 0x006c0ca8: lw $a1, -8($a2)
    func_0010ae00();  // 10ae00                                 // 0x006c0cac: jal 0x10ae00
    a0 = sp;                                                    // 0x006c0cb0: move $a0, $sp
    a0 = s0;                                                    // 0x006c0cb4: move $a0, $s0
    a2 = v0;                                                    // 0x006c0cb8: move $a2, $v0
    func_006c2bd0();  // 6c2bd0                                 // 0x006c0cbc: jal 0x6c2bd0
    a1 = sp;                                                    // 0x006c0cc0: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x420);                             // 0x006c0cc4: ld $ra, 0x420($sp)
    s0 = *(int64_t*)((sp) + 0x410);                             // 0x006c0cc8: ld $s0, 0x410($sp)
    return;                                                     // 0x006c0ccc: jr $ra
    sp = sp + 0x4b0;                                            // 0x006c0cd0: addiu $sp, $sp, 0x4b0
}