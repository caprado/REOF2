void func_00558140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558140: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00558144: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00558148: sd $ra, 0($sp)
    v1 = 2;                                                     // 0x0055814c: addiu $v1, $zero, 2
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x00558150: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x558188;                          // 0x00558154: bne $a0, $v1, 0x558188
    at = 0x64 << 16;                                            // 0x00558158: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055815c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x558170;                           // 0x00558160: bnez $v0, 0x558170
    v0 = -1;                                                    // 0x00558164: addiu $v0, $zero, -1
    goto label_0x558178;                                        // 0x00558168: b 0x558178
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x0055816c: sb $zero, 0x18($sp)
label_0x558170:
    func_00558460();  // 558460                                 // 0x00558170: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x00558174: sb $v0, 0x18($sp)
label_0x558178:
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00558178: ld $a0, 0x18($sp)
    a1 = 1;                                                     // 0x0055817c: addiu $a1, $zero, 1
    func_00557a40();  // 557a40                                 // 0x00558180: jal 0x557a40
    a2 = 0;                                                     // 0x00558184: move $a2, $zero
label_0x558188:
    ra = *(int64_t*)(sp);                                       // 0x00558188: ld $ra, 0($sp)
    return;                                                     // 0x0055818c: jr $ra
    sp = sp + 0x20;                                             // 0x00558190: addiu $sp, $sp, 0x20
}