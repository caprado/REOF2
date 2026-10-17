void func_0066f180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066f180: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066f184: sd $ra, 0($sp)
    v1 = *(uint16_t*)(a0);                                      // 0x0066f188: lhu $v1, 0($a0)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0066f18c: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66f1b4;                           // 0x0066f190: bnez $v0, 0x66f1b4
    v0 = a0 + 4;                                                // 0x0066f194: addiu $v0, $a0, 4
    v0 = 0x49 << 16;                                            // 0x0066f198: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f19c: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066f1a0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066f1a4: lbu $v0, 0($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f1a8: addiu $v0, $v0, 0xc8
    v1 = v0 & 0xffff;                                           // 0x0066f1ac: andi $v1, $v0, 0xffff
    v0 = a0 + 4;                                                // 0x0066f1b0: addiu $v0, $a0, 4
label_0x66f1b4:
    v1 = v1 & 0xffff;                                           // 0x0066f1b4: andi $v1, $v1, 0xffff
    a1 = *(int32_t*)(v0);                                       // 0x0066f1b8: lw $a1, 0($v0)
    a0 = v1;                                                    // 0x0066f1bc: move $a0, $v1
    func_00663750();  // 663750                                 // 0x0066f1c0: jal 0x663750
    a2 = 0x4000 << 16;                                          // 0x0066f1c4: lui $a2, 0x4000
    ra = *(int64_t*)(sp);                                       // 0x0066f1c8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066f1cc: move $v0, $zero
    return;                                                     // 0x0066f1d0: jr $ra
    sp = sp + 0x10;                                             // 0x0066f1d4: addiu $sp, $sp, 0x10
}