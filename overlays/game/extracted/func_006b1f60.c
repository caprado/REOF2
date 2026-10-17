void func_006b1f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b1f60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b1f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b1f68: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006b1f6c: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0x22);                              // 0x006b1f70: lbu $a1, 0x22($s0)
    func_0057c230();  // 57c230                                 // 0x006b1f74: jal 0x57c230
    a0 = *(int8_t*)((a0) + 2);                                  // 0x006b1f78: lb $a0, 2($a0)
    v1 = v0 & 0xffff;                                           // 0x006b1f7c: andi $v1, $v0, 0xffff
    v0 = 0 | 0xffff;                                            // 0x006b1f80: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x6b1f94;                          // 0x006b1f84: bne $v1, $v0, 0x6b1f94
    at = 0x31 << 16;                                            // 0x006b1f88: lui $at, 0x31
    goto label_0x6b1ffc;                                        // 0x006b1f8c: b 0x6b1ffc
    v0 = 0;                                                     // 0x006b1f90: move $v0, $zero
label_0x6b1f94:
    v0 = 0x74 << 16;                                            // 0x006b1f94: lui $v0, 0x74
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006b1f98: lhu $a0, 0x37ba($at)
    v0 = 0x0073e5d0;  // v0 + -0x1a30                           // 0x006b1f9c: addiu $v0, $v0, -0x1a30
    v1 = v1 << 2;                                               // 0x006b1fa0: sll $v1, $v1, 2
    a0 = a0 << 2;                                               // 0x006b1fa4: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x006b1fa8: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x006b1fac: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x006b1fb0: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x006b1fb4: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6b1fc8;                           // 0x006b1fb8: bnez $v1, 0x6b1fc8
    v0 = 0;                                                     // 0x006b1fbc: move $v0, $zero
    goto label_0x6b2000;                                        // 0x006b1fc0: b 0x6b2000
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1fc4: ld $ra, 0x10($sp)
label_0x6b1fc8:
    v0 = *(uint8_t*)((s0) + 0x5d);                              // 0x006b1fc8: lbu $v0, 0x5d($s0)
    v0 = v0 << 2;                                               // 0x006b1fcc: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x006b1fd0: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006b1fd4: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x6b1fe8;                           // 0x006b1fd8: bnez $v0, 0x6b1fe8
    /* nop */                                                   // 0x006b1fdc: nop 
    goto label_0x6b1ffc;                                        // 0x006b1fe0: b 0x6b1ffc
    v0 = 0;                                                     // 0x006b1fe4: move $v0, $zero
label_0x6b1fe8:
    v1 = *(int8_t*)(v0);                                        // 0x006b1fe8: lb $v1, 0($v0)
    if (v1 >= 0) goto label_0x6b1ffc;                           // 0x006b1fec: bgez $v1, 0x6b1ffc
    /* nop */                                                   // 0x006b1ff0: nop 
    goto label_0x6b1ffc;                                        // 0x006b1ff4: b 0x6b1ffc
    v0 = 0;                                                     // 0x006b1ff8: move $v0, $zero
label_0x6b1ffc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1ffc: ld $ra, 0x10($sp)
label_0x6b2000:
    s0 = *(vec128_t*)(sp);                                      // 0x006b2000: lq $s0, 0($sp)
    return;                                                     // 0x006b2004: jr $ra
    sp = sp + 0x20;                                             // 0x006b2008: addiu $sp, $sp, 0x20
}