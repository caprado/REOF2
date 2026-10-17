void func_0066ef90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066ef90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066ef94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066ef98: sq $s0, 0($sp)
    s0 = *(int32_t*)(a0);                                       // 0x0066ef9c: lw $s0, 0($a0)
    v0 = ((unsigned)s0 < (unsigned)0xc8) ? 1 : 0;               // 0x0066efa0: sltiu $v0, $s0, 0xc8
    if (v0 != 0) goto label_0x66efc4;                           // 0x0066efa4: bnez $v0, 0x66efc4
    v0 = a0 + 4;                                                // 0x0066efa8: addiu $v0, $a0, 4
    v0 = 0x49 << 16;                                            // 0x0066efac: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066efb0: addiu $v0, $v0, 0x11c0
    v0 = v0 + s0;                                               // 0x0066efb4: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0066efb8: lbu $v0, 0($v0)
    s0 = v0 + 0xc8;                                             // 0x0066efbc: addiu $s0, $v0, 0xc8
    v0 = a0 + 4;                                                // 0x0066efc0: addiu $v0, $a0, 4
label_0x66efc4:
    a1 = *(int32_t*)(v0);                                       // 0x0066efc4: lw $a1, 0($v0)
    func_00663960();  // 663960                                 // 0x0066efc8: jal 0x663960
    a0 = s0;                                                    // 0x0066efcc: move $a0, $s0
    if (v0 == 0) goto label_0x66f014;                           // 0x0066efd0: beqz $v0, 0x66f014
    v1 = 0x36 << 16;                                            // 0x0066efd4: lui $v1, 0x36
    a1 = 0;                                                     // 0x0066efd8: move $a1, $zero
    goto label_0x66f008;                                        // 0x0066efdc: b 0x66f008
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x0066efe0: addiu $v1, $v1, 0x2c70
label_0x66efe4:
    v0 = *(uint16_t*)((v1) + 4);                                // 0x0066efe4: lhu $v0, 4($v1)
    if (v0 != s0) goto label_0x66f000;                          // 0x0066efe8: bne $v0, $s0, 0x66f000
    a0 = 1;                                                     // 0x0066efec: addiu $a0, $zero, 1
    func_00660640();  // 660640                                 // 0x0066eff0: jal 0x660640
    /* nop */                                                   // 0x0066eff4: nop 
    goto label_0x66f018;                                        // 0x0066eff8: b 0x66f018
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066effc: ld $ra, 0x10($sp)
label_0x66f000:
    a1 = a1 + 1;                                                // 0x0066f000: addiu $a1, $a1, 1
    v1 = v1 + 0x78;                                             // 0x0066f004: addiu $v1, $v1, 0x78
label_0x66f008:
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x0066f008: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x66efe4;                           // 0x0066f00c: bnez $v0, 0x66efe4
    /* nop */                                                   // 0x0066f010: nop 
label_0x66f014:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066f014: ld $ra, 0x10($sp)
label_0x66f018:
    v0 = 0;                                                     // 0x0066f018: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066f01c: lq $s0, 0($sp)
    return;                                                     // 0x0066f020: jr $ra
    sp = sp + 0x20;                                             // 0x0066f024: addiu $sp, $sp, 0x20
}