void func_0066eef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066eef0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066eef4: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0066eef8: lw $v1, 0($a0)
    v0 = ((unsigned)v1 < (unsigned)0xc8) ? 1 : 0;               // 0x0066eefc: sltiu $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66ef18;                           // 0x0066ef00: bnez $v0, 0x66ef18
    v0 = 0x49 << 16;                                            // 0x0066ef04: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066ef08: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066ef0c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066ef10: lbu $v0, 0($v0)
    v1 = v0 + 0xc8;                                             // 0x0066ef14: addiu $v1, $v0, 0xc8
label_0x66ef18:
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066ef18: lw $a1, 4($a0)
    a2 = *(int32_t*)((a0) + 8);                                 // 0x0066ef1c: lw $a2, 8($a0)
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x0066ef20: lw $a3, 0xc($a0)
    func_006632f0();  // 6632f0                                 // 0x0066ef24: jal 0x6632f0
    a0 = v1;                                                    // 0x0066ef28: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x0066ef2c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066ef30: move $v0, $zero
    return;                                                     // 0x0066ef34: jr $ra
    sp = sp + 0x10;                                             // 0x0066ef38: addiu $sp, $sp, 0x10
}