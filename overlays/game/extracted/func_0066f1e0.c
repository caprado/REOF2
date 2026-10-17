void func_0066f1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066f1e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066f1e4: sd $ra, 0($sp)
    v1 = *(uint16_t*)(a0);                                      // 0x0066f1e8: lhu $v1, 0($a0)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0066f1ec: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66f214;                           // 0x0066f1f0: bnez $v0, 0x66f214
    v0 = 0x4000 << 16;                                          // 0x0066f1f4: lui $v0, 0x4000
    v0 = 0x49 << 16;                                            // 0x0066f1f8: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f1fc: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066f200: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066f204: lbu $v0, 0($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f208: addiu $v0, $v0, 0xc8
    v1 = v0 & 0xffff;                                           // 0x0066f20c: andi $v1, $v0, 0xffff
    v0 = 0x4000 << 16;                                          // 0x0066f210: lui $v0, 0x4000
label_0x66f214:
    a0 = v1 & 0xffff;                                           // 0x0066f214: andi $a0, $v1, 0xffff
    a1 = -1;                                                    // 0x0066f218: addiu $a1, $zero, -1
    func_00663750();  // 663750                                 // 0x0066f21c: jal 0x663750
    a2 = 0x40000008;  // v0 | 8                                 // 0x0066f220: ori $a2, $v0, 8
    ra = *(int64_t*)(sp);                                       // 0x0066f224: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066f228: move $v0, $zero
    return;                                                     // 0x0066f22c: jr $ra
    sp = sp + 0x10;                                             // 0x0066f230: addiu $sp, $sp, 0x10
}