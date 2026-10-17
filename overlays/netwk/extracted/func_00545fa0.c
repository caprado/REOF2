void func_00545fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00545fa0: addiu $sp, $sp, -0x40
    v1 = a2 & 0xff;                                             // 0x00545fa4: andi $v1, $a2, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00545fa8: sd $ra, 0x30($sp)
    v0 = 3;                                                     // 0x00545fac: addiu $v0, $zero, 3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00545fb0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545fb4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00545fb8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00545fbc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00545fc0: move $s1, $a1
    if (v1 == v0) goto label_0x54603c;                          // 0x00545fc4: beq $v1, $v0, 0x54603c
    s0 = a3;                                                    // 0x00545fc8: move $s0, $a3
    v0 = 2;                                                     // 0x00545fcc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x546024;                          // 0x00545fd0: beq $v1, $v0, 0x546024
    a0 = -2;                                                    // 0x00545fd4: addiu $a0, $zero, -2
    v0 = 1;                                                     // 0x00545fd8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54600c;                          // 0x00545fdc: beq $v1, $v0, 0x54600c
    a0 = -0x12;                                                 // 0x00545fe0: addiu $a0, $zero, -0x12
    if (v1 == 0) goto label_0x545ff4;                           // 0x00545fe4: beqz $v1, 0x545ff4
    a0 = -0x22;                                                 // 0x00545fe8: addiu $a0, $zero, -0x22
    goto label_0x546050;                                        // 0x00545fec: b 0x546050
    a0 = s2;                                                    // 0x00545ff0: move $a0, $s2
label_0x545ff4:
    func_001b7100();  // 1b7100                                 // 0x00545ff4: jal 0x1b7100
    /* nop */                                                   // 0x00545ff8: nop 
    func_001b5020();  // 1b5020                                 // 0x00545ffc: jal 0x1b5020
    a0 = 1;                                                     // 0x00546000: addiu $a0, $zero, 1
    goto label_0x54604c;                                        // 0x00546004: b 0x54604c
    /* nop */                                                   // 0x00546008: nop 
label_0x54600c:
    func_001b7100();  // 1b7100                                 // 0x0054600c: jal 0x1b7100
    /* nop */                                                   // 0x00546010: nop 
    func_001b5020();  // 1b5020                                 // 0x00546014: jal 0x1b5020
    a0 = 1;                                                     // 0x00546018: addiu $a0, $zero, 1
    goto label_0x54604c;                                        // 0x0054601c: b 0x54604c
    /* nop */                                                   // 0x00546020: nop 
label_0x546024:
    func_001b7100();  // 1b7100                                 // 0x00546024: jal 0x1b7100
    /* nop */                                                   // 0x00546028: nop 
    func_001b5020();  // 1b5020                                 // 0x0054602c: jal 0x1b5020
    a0 = 1;                                                     // 0x00546030: addiu $a0, $zero, 1
    goto label_0x54604c;                                        // 0x00546034: b 0x54604c
    /* nop */                                                   // 0x00546038: nop 
label_0x54603c:
    func_001b7100();  // 1b7100                                 // 0x0054603c: jal 0x1b7100
    a0 = -0x1e;                                                 // 0x00546040: addiu $a0, $zero, -0x1e
    func_001b5020();  // 1b5020                                 // 0x00546044: jal 0x1b5020
    a0 = 1;                                                     // 0x00546048: addiu $a0, $zero, 1
label_0x54604c:
    a0 = s2;                                                    // 0x0054604c: move $a0, $s2
label_0x546050:
    func_001b70e0();  // 1b70e0                                 // 0x00546050: jal 0x1b70e0
    a1 = s1;                                                    // 0x00546054: move $a1, $s1
    func_001b7130();  // 1b7130                                 // 0x00546058: jal 0x1b7130
    a0 = s0;                                                    // 0x0054605c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00546060: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546064: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546068: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054606c: lq $s0, 0($sp)
    return;                                                     // 0x00546070: jr $ra
    sp = sp + 0x40;                                             // 0x00546074: addiu $sp, $sp, 0x40
}