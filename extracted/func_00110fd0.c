void func_00110fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00110fd0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00110fd4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00110fd8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00110fdc: sd $s1, 8($sp)
    a0 = (int64_t)s0 >> 0x20;                                   // 0x00110fe0: dsra32 $a0, $s0, 0
    s1 = 0 | 0x81e0;                                            // 0x00110fe4: ori $s1, $zero, 0x81e0
    s1 = (int64_t)s1 << 0x2f;                                   // 0x00110fe8: dsll32 $s1, $s1, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00110fec: sd $ra, 0x10($sp)
    func_00111f90();  // 111f90                                 // 0x00110ff0: jal 0x111f90
    /* nop */                                                   // 0x00110ff4: nop 
    a0 = v0;                                                    // 0x00110ff8: move $a0, $v0
    a1 = s1;                                                    // 0x00110ffc: move $a1, $s1
    func_00111a58();  // 111a58                                 // 0x00111000: jal 0x111a58
    /* nop */                                                   // 0x00111004: nop 
    a1 = s1;                                                    // 0x00111008: move $a1, $s1
    a0 = v0;                                                    // 0x0011100c: move $a0, $v0
    func_00111a58();  // 111a58                                 // 0x00111010: jal 0x111a58
    /* nop */                                                   // 0x00111014: nop 
    s1 = v0;                                                    // 0x00111018: move $s1, $v0
    v0 = 0xffff << 16;                                          // 0x0011101c: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00111020: dsrl32 $v0, $v0, 0
    s0 = s0 & v0;                                               // 0x00111024: and $s0, $s0, $v0
    s0 = (int64_t)s0 << 0x20;                                   // 0x00111028: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x0011102c: dsra32 $s0, $s0, 0
    func_00111f90();  // 111f90                                 // 0x00111030: jal 0x111f90
    a0 = s0;                                                    // 0x00111034: move $a0, $s0
    a1 = 0 | 0x83e0;                                            // 0x00111038: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x0011103c: dsll32 $a1, $a1, 0xf
    if (s0 >= 0) goto label_0x111054;                           // 0x00111040: bgez $s0, 0x111054
    /* nop */                                                   // 0x00111044: nop 
    a0 = v0;                                                    // 0x00111048: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011104c: jal 0x111998
    /* nop */                                                   // 0x00111050: nop 
label_0x111054:
    a0 = s1;                                                    // 0x00111054: move $a0, $s1
    a1 = v0;                                                    // 0x00111058: move $a1, $v0
    func_00111998();  // 111998                                 // 0x0011105c: jal 0x111998
    /* nop */                                                   // 0x00111060: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00111064: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00111068: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0011106c: ld $ra, 0x10($sp)
    return;                                                     // 0x00111070: jr $ra
    sp = sp + 0x20;                                             // 0x00111074: addiu $sp, $sp, 0x20
}