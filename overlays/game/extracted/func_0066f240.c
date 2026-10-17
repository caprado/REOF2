void func_0066f240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066f240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066f244: sd $ra, 0($sp)
    v1 = *(uint16_t*)(a0);                                      // 0x0066f248: lhu $v1, 0($a0)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0066f24c: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66f26c;                           // 0x0066f250: bnez $v0, 0x66f26c
    v0 = 0x49 << 16;                                            // 0x0066f254: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f258: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066f25c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066f260: lbu $v0, 0($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f264: addiu $v0, $v0, 0xc8
    v1 = v0 & 0xffff;                                           // 0x0066f268: andi $v1, $v0, 0xffff
label_0x66f26c:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066f26c: lw $a0, 4($a0)
    a2 = v1 & 0xffff;                                           // 0x0066f270: andi $a2, $v1, 0xffff
    v1 = 0x8000 << 16;                                          // 0x0066f274: lui $v1, 0x8000
    v0 = 0x4000 << 16;                                          // 0x0066f278: lui $v0, 0x4000
    a1 = -1;                                                    // 0x0066f27c: addiu $a1, $zero, -1
    if (a0 == 0) v1 = v0;                                       // 0x0066f280: movz $v1, $v0, $a0
    a0 = a2;                                                    // 0x0066f284: move $a0, $a2
    func_00663750();  // 663750                                 // 0x0066f288: jal 0x663750
    a2 = v1 | 0x10;                                             // 0x0066f28c: ori $a2, $v1, 0x10
    ra = *(int64_t*)(sp);                                       // 0x0066f290: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066f294: move $v0, $zero
    return;                                                     // 0x0066f298: jr $ra
    sp = sp + 0x10;                                             // 0x0066f29c: addiu $sp, $sp, 0x10
}