void func_0054b200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054b200: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x0054b204: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x0054b208: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0x8f8);                              // 0x0054b20c: lb $v1, 0x8f8($a0)
    if (v1 == v0) goto label_0x54b26c;                          // 0x0054b210: beq $v1, $v0, 0x54b26c
    a1 = a0 + 0x8f8;                                            // 0x0054b214: addiu $a1, $a0, 0x8f8
    v0 = 2;                                                     // 0x0054b218: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54b25c;                          // 0x0054b21c: beq $v1, $v0, 0x54b25c
    v0 = 1;                                                     // 0x0054b220: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b24c;                          // 0x0054b224: beq $v1, $v0, 0x54b24c
    /* nop */                                                   // 0x0054b228: nop 
    if (v1 == 0) goto label_0x54b23c;                           // 0x0054b22c: beqz $v1, 0x54b23c
    /* nop */                                                   // 0x0054b230: nop 
    goto label_0x54b274;                                        // 0x0054b234: b 0x54b274
    v0 = -1;                                                    // 0x0054b238: addiu $v0, $zero, -1
label_0x54b23c:
    func_0054b280();  // 54b280                                 // 0x0054b23c: jal 0x54b280
    /* nop */                                                   // 0x0054b240: nop 
    goto label_0x54b278;                                        // 0x0054b244: b 0x54b278
    ra = *(int64_t*)(sp);                                       // 0x0054b248: ld $ra, 0($sp)
label_0x54b24c:
    func_0054b350();  // 54b350                                 // 0x0054b24c: jal 0x54b350
    /* nop */                                                   // 0x0054b250: nop 
    goto label_0x54b274;                                        // 0x0054b254: b 0x54b274
    /* nop */                                                   // 0x0054b258: nop 
label_0x54b25c:
    func_0054b4a0();  // 54b4a0                                 // 0x0054b25c: jal 0x54b4a0
    /* nop */                                                   // 0x0054b260: nop 
    goto label_0x54b274;                                        // 0x0054b264: b 0x54b274
    /* nop */                                                   // 0x0054b268: nop 
label_0x54b26c:
    func_0054b780();  // 54b780                                 // 0x0054b26c: jal 0x54b780
    /* nop */                                                   // 0x0054b270: nop 
label_0x54b274:
    ra = *(int64_t*)(sp);                                       // 0x0054b274: ld $ra, 0($sp)
label_0x54b278:
    return;                                                     // 0x0054b278: jr $ra
    sp = sp + 0x10;                                             // 0x0054b27c: addiu $sp, $sp, 0x10
}