void func_0055f930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055f930: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x0055f934: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055f938: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055f93c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f940: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055f944: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f948: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055f94c: jal 0x5579b0
    a0 = 1;                                                     // 0x0055f950: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x0055f954: move $s0, $v0
    v0 = -1;                                                    // 0x0055f958: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55f98c;                          // 0x0055f95c: beq $s0, $v0, 0x55f98c
    a0 = s1;                                                    // 0x0055f960: move $a0, $s1
    func_0055f9a0();  // 55f9a0                                 // 0x0055f964: jal 0x55f9a0
    /* nop */                                                   // 0x0055f968: nop 
    a0 = s0 << 3;                                               // 0x0055f96c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055f970: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055f974: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055f978: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055f97c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055f980: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055f984: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055f988: move $v0, $s0
label_0x55f98c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f98c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f990: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f994: lq $s0, 0($sp)
    return;                                                     // 0x0055f998: jr $ra
    sp = sp + 0x30;                                             // 0x0055f99c: addiu $sp, $sp, 0x30
}