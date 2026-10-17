void func_001610f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001610f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001610fc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00161100: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00161104: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00161108: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016110c: jal 0x15fc80
    s1 = a0;                                                    // 0x00161110: move $s1, $a0
    a0 = 0x23 << 16;                                            // 0x00161114: lui $a0, 0x23
    if (v0 != 0) goto label_0x161138;                           // 0x00161118: bnez $v0, 0x161138
    a0 = 0x002284a0;  // a0 + -0x7b60                           // 0x0016111c: addiu $a0, $a0, -0x7b60
    s0 = *(int64_t*)(sp);                                       // 0x00161120: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00161124: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00161128: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0016112c: j 0x163410
    sp = sp + 0x20;                                             // 0x00161130: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00161134: nop 
label_0x161138:
    v0 = *(int32_t*)((s1) + 0xe8);                              // 0x00161138: lw $v0, 0xe8($s1)
    if (v0 != 0) goto label_0x161190;                           // 0x0016113c: bnez $v0, 0x161190
    a0 = s1;                                                    // 0x00161140: move $a0, $s1
    v0 = 0x101;                                                 // 0x00161144: addiu $v0, $zero, 0x101
    if (s0 != v0) goto label_0x161168;                          // 0x00161148: bne $s0, $v0, 0x161168
    a0 = 0x23 << 16;                                            // 0x0016114c: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x00161150: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00161154: ld $s1, 8($sp)
    a0 = 0x002284d8;  // a0 + -0x7b28                           // 0x00161158: addiu $a0, $a0, -0x7b28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016115c: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00161160: j 0x163410
    sp = sp + 0x20;                                             // 0x00161164: addiu $sp, $sp, 0x20
label_0x161168:
    if (s0 != 0) goto label_0x161190;                           // 0x00161168: bnez $s0, 0x161190
    a0 = s1;                                                    // 0x0016116c: move $a0, $s1
    a0 = 0x23 << 16;                                            // 0x00161170: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x00161174: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00161178: ld $s1, 8($sp)
    a0 = 0x00228520;  // a0 + -0x7ae0                           // 0x0016117c: addiu $a0, $a0, -0x7ae0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00161180: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00161184: j 0x163410
    sp = sp + 0x20;                                             // 0x00161188: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016118c: nop 
label_0x161190:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00161190: ld $s1, 8($sp)
    a1 = s0;                                                    // 0x00161194: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00161198: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016119c: ld $ra, 0x10($sp)
    return func_001611a8();  // Tail call                       // 0x001611a0: j 0x1611a8
    sp = sp + 0x20;                                             // 0x001611a4: addiu $sp, $sp, 0x20
}