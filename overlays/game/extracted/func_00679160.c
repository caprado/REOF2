void func_00679160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00679160: lbu $v1, 0xa($a0)
    v0 = 0x00249dc0;  // gp-0x7330                              // 0x00679164: addiu $v0, $gp, -0x7330
    v1 = v1 << 2;                                               // 0x00679168: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067916c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00679170: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00679174: jr $v0
    /* nop */                                                   // 0x00679178: nop 
    /* nop */                                                   // 0x0067917c: nop 
    sp = sp + -0x20;                                            // 0x00679180: addiu $sp, $sp, -0x20
    a1 = 0x13;                                                  // 0x00679184: addiu $a1, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679188: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x0067918c: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00679190: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00679194: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x00679198: move $s0, $a0
    v0 = v0 + 1;                                                // 0x0067919c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006791a0: jal 0x686670
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006791a4: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x006791a8: jal 0x55efb0
    a0 = s0;                                                    // 0x006791ac: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006791b0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006791b4: lq $s0, 0($sp)
    return;                                                     // 0x006791b8: jr $ra
    sp = sp + 0x20;                                             // 0x006791bc: addiu $sp, $sp, 0x20
}