void func_006e5fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e5fc0: addiu $sp, $sp, -0x30
    a1 = 0x10;                                                  // 0x006e5fc4: addiu $a1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5fc8: sd $s0, 0x10($sp)
    a2 = 0x10;                                                  // 0x006e5fcc: addiu $a2, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e5fd0: sd $ra, 0x20($sp)
    a3 = sp;                                                    // 0x006e5fd4: move $a3, $sp
    t0 = sp | 4;                                                // 0x006e5fd8: ori $t0, $sp, 4
    t1 = 0;                                                     // 0x006e5fdc: move $t1, $zero
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006e5fe0: lw $a0, 4($a0)
    s0 = 0;                                                     // 0x006e5fe4: move $s0, $zero
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006e5fe8: sw $zero, 4($sp)
    func_006df780();  // 6df780                                 // 0x006e5fec: jal 0x6df780
    *(uint32_t*)(sp) = 0;                                       // 0x006e5ff0: sw $zero, 0($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006e5ff4: lw $v1, 4($sp)
    if (v1 == 0) goto label_0x6e6018;                           // 0x006e5ff8: beqz $v1, 0x6e6018
    v0 = s0;                                                    // 0x006e5ffc: move $v0, $s0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006e6000: lw $v0, 0xc($v1)
    s0 = *(int32_t*)((v1) + 0x10);                              // 0x006e6004: lw $s0, 0x10($v1)
    a0 = *(uint8_t*)(v0);                                       // 0x006e6008: lbu $a0, 0($v0)
    v1 = s0 + -1;                                               // 0x006e600c: addiu $v1, $s0, -1
    if (a0 == 0) s0 = v1;                                       // 0x006e6010: movz $s0, $v1, $a0
    v0 = s0;                                                    // 0x006e6014: move $v0, $s0
label_0x6e6018:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6018: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e601c: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6020: jr $ra
    sp = sp + 0x30;                                             // 0x006e6024: addiu $sp, $sp, 0x30
}