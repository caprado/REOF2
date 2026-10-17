void func_006c0e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006c0e60: lui $v1, 0x74
    sp = sp + -0x4b0;                                           // 0x006c0e64: addiu $sp, $sp, -0x4b0
    v0 = g_00740870;  // Global at 0x00740870                   // 0x006c0e68: lw $v0, 0x870($v1)
    *(uint64_t*)((sp) + 0x478) = a1;                            // 0x006c0e6c: sd $a1, 0x478($sp)
    *(uint64_t*)((sp) + 0x410) = s0;                            // 0x006c0e70: sd $s0, 0x410($sp)
    v0 = v0 + 1;                                                // 0x006c0e74: addiu $v0, $v0, 1
    s0 = a0;                                                    // 0x006c0e78: move $s0, $a0
    *(uint64_t*)((sp) + 0x480) = a2;                            // 0x006c0e7c: sd $a2, 0x480($sp)
    *(uint64_t*)((sp) + 0x488) = a3;                            // 0x006c0e80: sd $a3, 0x488($sp)
    a1 = 0x75 << 16;                                            // 0x006c0e84: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x420) = ra;                            // 0x006c0e88: sd $ra, 0x420($sp)
    a3 = v0;                                                    // 0x006c0e8c: move $a3, $v0
    *(uint64_t*)((sp) + 0x490) = t0;                            // 0x006c0e90: sd $t0, 0x490($sp)
    a1 = 0x0074b778;  // a1 + -0x4888                           // 0x006c0e94: addiu $a1, $a1, -0x4888
    *(uint64_t*)((sp) + 0x498) = t1;                            // 0x006c0e98: sd $t1, 0x498($sp)
    a0 = sp + 0x400;                                            // 0x006c0e9c: addiu $a0, $sp, 0x400
    *(uint64_t*)((sp) + 0x4a0) = t2;                            // 0x006c0ea0: sd $t2, 0x4a0($sp)
    a2 = 0x1a;                                                  // 0x006c0ea4: addiu $a2, $zero, 0x1a
    *(uint64_t*)((sp) + 0x4a8) = t3;                            // 0x006c0ea8: sd $t3, 0x4a8($sp)
    g_00740870 = v0;  // Global at 0x00740870                   // 0x006c0eac: sw $v0, 0x870($v1)
    func_006e0818();  // 6e0818                                 // 0x006c0eb0: jal 0x6e0818
    *(uint8_t*)((sp) + 0x400) = 0;                              // 0x006c0eb4: sb $zero, 0x400($sp)
    *(uint8_t*)(sp) = 0;                                        // 0x006c0eb8: sb $zero, 0($sp)
    a2 = sp + 0x480;                                            // 0x006c0ebc: addiu $a2, $sp, 0x480
    a0 = sp;                                                    // 0x006c0ec0: move $a0, $sp
    func_0010f528();  // 10f528                                 // 0x006c0ec4: jal 0x10f528
    a1 = *(int32_t*)((a2) + -8);                                // 0x006c0ec8: lw $a1, -8($a2)
    func_0010ae00();  // 10ae00                                 // 0x006c0ecc: jal 0x10ae00
    a0 = sp;                                                    // 0x006c0ed0: move $a0, $sp
    a0 = s0;                                                    // 0x006c0ed4: move $a0, $s0
    a2 = v0;                                                    // 0x006c0ed8: move $a2, $v0
    func_006c2df0();  // 6c2df0                                 // 0x006c0edc: jal 0x6c2df0
    a1 = sp;                                                    // 0x006c0ee0: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x420);                             // 0x006c0ee4: ld $ra, 0x420($sp)
    s0 = *(int64_t*)((sp) + 0x410);                             // 0x006c0ee8: ld $s0, 0x410($sp)
    return;                                                     // 0x006c0eec: jr $ra
    sp = sp + 0x4b0;                                            // 0x006c0ef0: addiu $sp, $sp, 0x4b0
}