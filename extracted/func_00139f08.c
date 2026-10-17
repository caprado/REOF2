void func_00139f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00139f08: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00139f0c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00139f10: move $s1, $a1
    a1 = 0x20 << 16;                                            // 0x00139f14: lui $a1, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00139f18: sd $s0, 0($sp)
    a1 = 0x00203ef0;  // a1 + 0x3ef0                            // 0x00139f1c: addiu $a1, $a1, 0x3ef0
    s0 = a0;                                                    // 0x00139f20: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00139f24: sd $ra, 0x10($sp)
    func_0010ac68();  // 10ac68                                 // 0x00139f28: jal 0x10ac68
    a0 = s1;                                                    // 0x00139f2c: move $a0, $s1
    v1 = *(int8_t*)(s0);                                        // 0x00139f30: lb $v1, 0($s0)
    v0 = 0x2f;                                                  // 0x00139f34: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x139f54;                          // 0x00139f38: beq $v1, $v0, 0x139f54
    a0 = 0x5c;                                                  // 0x00139f3c: addiu $a0, $zero, 0x5c
    if (v1 == a0) goto label_0x139f54;                          // 0x00139f40: beq $v1, $a0, 0x139f54
    a1 = 0x22 << 16;                                            // 0x00139f44: lui $a1, 0x22
    a0 = s1;                                                    // 0x00139f48: move $a0, $s1
    func_0010a860();  // 10a860                                 // 0x00139f4c: jal 0x10a860
    a1 = 0x002254f0;  // a1 + 0x54f0                            // 0x00139f50: addiu $a1, $a1, 0x54f0
label_0x139f54:
    a1 = s0;                                                    // 0x00139f54: move $a1, $s0
    s0 = 0x22 << 16;                                            // 0x00139f58: lui $s0, 0x22
    a0 = s1;                                                    // 0x00139f5c: move $a0, $s1
    func_0010a860();  // 10a860                                 // 0x00139f60: jal 0x10a860
    s0 = 0x002254f8;  // s0 + 0x54f8                            // 0x00139f64: addiu $s0, $s0, 0x54f8
    func_0010ae00();  // 10ae00                                 // 0x00139f68: jal 0x10ae00
    a0 = s1;                                                    // 0x00139f6c: move $a0, $s1
    a1 = s0;                                                    // 0x00139f70: move $a1, $s0
    v0 = s1 + v0;                                               // 0x00139f74: addu $v0, $s1, $v0
    func_0010ab20();  // 10ab20                                 // 0x00139f78: jal 0x10ab20
    a0 = v0 + -2;                                               // 0x00139f7c: addiu $a0, $v0, -2
    a0 = s1;                                                    // 0x00139f80: move $a0, $s1
    if (v0 == 0) goto label_0x139f98;                           // 0x00139f84: beqz $v0, 0x139f98
    a1 = s0;                                                    // 0x00139f88: move $a1, $s0
    func_0010a860();  // 10a860                                 // 0x00139f8c: jal 0x10a860
    /* nop */                                                   // 0x00139f90: nop 
    a0 = s1;                                                    // 0x00139f94: move $a0, $s1
label_0x139f98:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00139f98: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00139f9c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00139fa0: ld $ra, 0x10($sp)
    return func_001394e8();  // Tail call                       // 0x00139fa4: j 0x1394e8
    sp = sp + 0x20;                                             // 0x00139fa8: addiu $sp, $sp, 0x20
}