void func_006cb910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cb910: lbu $v1, 9($a0)
    v0 = 0x0024a258;  // gp-0x6e98                              // 0x006cb914: addiu $v0, $gp, -0x6e98
    v1 = v1 << 2;                                               // 0x006cb918: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb91c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb920: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cb924: jr $v0
    /* nop */                                                   // 0x006cb928: nop 
    /* nop */                                                   // 0x006cb92c: nop 
    sp = sp + -0x20;                                            // 0x006cb930: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x006cb934: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb93c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006cb940: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006cb944: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x006cb948: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006cb94c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb950: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x6cb964;                           // 0x006cb954: beqz $v1, 0x6cb964
    s0 = a0;                                                    // 0x006cb958: move $s0, $a0
    goto label_0x6cb990;                                        // 0x006cb95c: b 0x6cb990
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb960: ld $ra, 0x10($sp)
label_0x6cb964:
    v0 = v1 + 1;                                                // 0x006cb964: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x006cb968: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006cb96c: sb $v0, 0xa($s0)
    func_006cbd70();  // 6cbd70                                 // 0x006cb970: jal 0x6cbd70
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006cb974: sb $zero, 1($s0)
    v1 = 1;                                                     // 0x006cb978: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006cb97c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006cb980: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006cb984: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cb988: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb98c: ld $ra, 0x10($sp)
label_0x6cb990:
    s0 = *(vec128_t*)(sp);                                      // 0x006cb990: lq $s0, 0($sp)
    return;                                                     // 0x006cb994: jr $ra
    sp = sp + 0x20;                                             // 0x006cb998: addiu $sp, $sp, 0x20
}