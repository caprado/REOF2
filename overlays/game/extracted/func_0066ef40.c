void func_0066ef40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066ef40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066ef44: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0066ef48: lw $v1, 0($a0)
    v0 = ((unsigned)v1 < (unsigned)0xc8) ? 1 : 0;               // 0x0066ef4c: sltiu $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66ef68;                           // 0x0066ef50: bnez $v0, 0x66ef68
    v0 = 0x49 << 16;                                            // 0x0066ef54: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066ef58: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066ef5c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066ef60: lbu $v0, 0($v0)
    v1 = v0 + 0xc8;                                             // 0x0066ef64: addiu $v1, $v0, 0xc8
label_0x66ef68:
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066ef68: lw $a1, 4($a0)
    func_006634c0();  // 6634c0                                 // 0x0066ef6c: jal 0x6634c0
    a0 = v1;                                                    // 0x0066ef70: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x0066ef74: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066ef78: move $v0, $zero
    return;                                                     // 0x0066ef7c: jr $ra
    sp = sp + 0x10;                                             // 0x0066ef80: addiu $sp, $sp, 0x10
}